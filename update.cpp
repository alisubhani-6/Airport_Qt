#include "update.h"
#include "ui_update.h"
#include <QString>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"
#include "global.h"
#include "code.h"

updateStandBy::updateStandBy(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::update)
{
    ui->setupUi(this);

    ui->spinBox->setMaximum(1439);

    ui->spinBox->setMinimum(0);

    Flight* next = standbyQueue.peek();
    if (!next) {
        QMessageBox::information(this, "Info", "No flights in Standby queue.");
        close();
        return;
    }

    QString data;
    data += "International Flight ID: " + QString::number(next->getFlightID()) + "\n";
    data += "Airline: " + QString::fromStdString(next->getAirline()) + "\n";
    data += "Current Status: " + QString::fromStdString(next->getStatus()) + "\n";
    data += "No of times served: " + QString::number(next->getServed()) + "\n";

    ui->textEdit->clear();
    ui->textEdit->insertPlainText(data);
}

updateStandBy::~updateStandBy()
{
    delete ui;
}

void updateStandBy::on_pushButton_clicked()
{
    now = standbyQueue.dequeue(); // dequeue only when user confirms

    if (!now) {
        QMessageBox::critical(this, "Error", "Standby queue is empty!");
        return;
    }

    int id = now->getFlightID();
    QString status = ui->comboBox->currentText();
    bool emergency = (ui->comboBox_2->currentIndex() == 1);
    int time = ui->spinBox->value();
    int runway = ui->comboBox_3->currentText().toInt();
    int timemin = qMax(0, time - 3);
    int timemax = qMin(1439, time + 3);

    // Runway check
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
        QMessageBox::critical(this, "Database Error", checkrunway.lastError().text());
        standbyQueue.enqueue(now); // push back on error
        return;
    }

    if (checkrunway.next()) {
        QMessageBox::critical(this, "Runway Busy", "Selected runway is busy within ±3 minutes of this time.");
        standbyQueue.enqueue(now); // push back if busy
        return;
    }

    // Update DB
    QSqlQuery updateQuery(DatabaseManager::database());
    updateQuery.prepare(
        "UPDATE Flight SET "
        "status = :status, "
        "emergency = :emergency, "
        "time = :time, "
        "day_of_year = :current, "
        "runwayID = :runway "
        "WHERE FlightID = :id"
        );
    updateQuery.bindValue(":status", status);
    updateQuery.bindValue(":emergency", emergency);
    updateQuery.bindValue(":time", time);
    updateQuery.bindValue(":current", current_day);
    updateQuery.bindValue(":runway", runway);
    updateQuery.bindValue(":id", id);

    if (!updateQuery.exec()) {
        QMessageBox::critical(this, "Database Error", updateQuery.lastError().text());
        standbyQueue.enqueue(now); // push back if DB update fails
        return;
    }

    // Update queues
    now->setStatus(status.toStdString());
    now->setTime(time);
    now->setEmergency(emergency);
    now->setRunwayID(runway);

    if (status == "Landing")
        landingQueue.enqueue(now);
    else if (status == "TakeOff")
        takeoffQueue.enqueue(now);
    else
        standbyQueue.enqueue(now);

    QMessageBox::information(this, "Success", "Flight updated successfully!");
    close();
}

