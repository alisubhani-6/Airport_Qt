#include "appened.h"
#include "ui_appened.h"
#include <QString>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"
#include "global.h"

appened::appened(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::appened)
{
    ui->setupUi(this);

    ui->spinBox->setMaximum(1439);

    ui->spinBox->setMinimum(0);
}

appened::~appened()
{
    delete ui;
}

void appened::on_pushButton_clicked()
{
    int id = ui->lineEdit->text().toInt();
    QString status = ui->comboBox->currentText();
    bool emergency = (ui->comboBox_2->currentIndex() == 1);
    int time = ui->spinBox->value();
    int runway = ui->comboBox_3->currentText().toInt();
    int timemin = time - 3;
    int timemax = time + 3;

    timemin = qMax(0, timemin);
    timemax = qMin(1439, timemax);

    QSqlQuery checkQuery(DatabaseManager::database());
    checkQuery.prepare("SELECT * FROM Flight WHERE FlightID = :id");
    checkQuery.bindValue(":id", id);


    if (!checkQuery.exec() || !checkQuery.next()) {
        QMessageBox::critical(
            this,
            "Error",
            "Flight not found in records"
            );
        return;
    }

    QSqlQuery checkrunway(DatabaseManager::database());
    checkrunway.prepare(
        "SELECT 1 FROM Flight "
        "WHERE runwayID = :runway "
        "AND day_of_year = :current "
        "AND time BETWEEN :min AND :max "
        "AND FlightID != :id"
        );

    checkrunway.bindValue(":runway", runway);
    checkrunway.bindValue(":current", current_day);
    checkrunway.bindValue(":min", timemin);
    checkrunway.bindValue(":max", timemax);
    checkrunway.bindValue(":id", id);

    if (!checkrunway.exec()) {
        QMessageBox::critical(
            this,
            "Database Error",
            checkrunway.lastError().text()
            );
        return;
    }

    if (checkrunway.next()) {
        QMessageBox::critical(
            this,
            "Runway Busy",
            "Selected runway is busy within ±3 minutes of this time."
            );
        return;
    }

    QSqlQuery updateQuery(DatabaseManager::database());
    updateQuery.prepare(
        "UPDATE Flight SET "
        "status = :status, "
        "emergency = :emergency, "
        "time = :time, "
        "day_of_year = :current, "
        "runwayID = :runway, "
        "served = served + 1 "
        "WHERE FlightID = :id"
        );

    updateQuery.bindValue(":status", status);
    updateQuery.bindValue(":emergency", emergency);
    updateQuery.bindValue(":time", time);
    updateQuery.bindValue(":current", current_day);
    updateQuery.bindValue(":runway", runway);
    updateQuery.bindValue(":id", id);

    if (!updateQuery.exec()) {
        QMessageBox::critical(
            this,
            "Database Error",
            updateQuery.lastError().text()
            );
        return;
    }

    if(landingQueue.search(id) != nullptr){
        Flight* now = landingQueue.search(id);
        now->setStatus(status.toStdString());
        now->setTime(time);
        now->setEmergency(emergency);
        now->setRunwayID(runway);
        landingQueue.deleteFlight(id);
        if (status == "Landing"){
            landingQueue.enqueue(now);
        }
        else if(status == "TakeOff"){
            takeoffQueue.enqueue(now);
        }
        else{
            standbyQueue.enqueue(now);
        }
    }
    else if(takeoffQueue.search(id) != nullptr){
        Flight* now = takeoffQueue.search(id);
        now->setStatus(status.toStdString());
        now->setTime(time);
        now->setEmergency(emergency);
        now->setRunwayID(runway);
        takeoffQueue.deleteFlight(id);
        if (status == "Landing"){
            landingQueue.enqueue(now);
        }
        else if(status == "TakeOff"){
            takeoffQueue.enqueue(now);
        }
        else{
            standbyQueue.enqueue(now);
        }
    }
    else if(standbyQueue.search(id) != nullptr){
        Flight* now = standbyQueue.search(id);
        now->setStatus(status.toStdString());
        now->setTime(time);
        now->setEmergency(emergency);
        now->setRunwayID(runway);
        standbyQueue.deleteFlight(id);
        if (status == "Landing"){
            landingQueue.enqueue(now);
        }
        else if(status == "TakeOff"){
            takeoffQueue.enqueue(now);
        }
        else{
            standbyQueue.enqueue(now);
        }
    }
    else{
        Flight* now = flightRecords.search(id);
        now->setStatus(status.toStdString());
        now->setTime(time);
        now->setEmergency(emergency);
        now->setRunwayID(runway);
        standbyQueue.deleteFlight(id);
        if (status == "Landing"){
            landingQueue.enqueue(now);
        }
        else if(status == "TakeOff"){
            takeoffQueue.enqueue(now);
        }
        else{
            standbyQueue.enqueue(now);
        }
    }

    QMessageBox::information(
        this,
        "Success",
        "Flight updated successfully!"
        );

    close();
}

