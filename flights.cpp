#include "flights.h"
#include "ui_flights.h"
#include <QString>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"
#include "global.h"


flights::flights(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::flights)
{
    ui->setupUi(this);

    ui->spinBox->setMaximum(1439);

    ui->spinBox->setMinimum(0);

}

flights::~flights()
{
    delete ui;
}

void flights::on_pushButton_clicked()
{
    int id = ui->lineEdit->text().toInt();
    QString company = ui->lineEdit_2->text();
    QString status = ui->comboBox->currentText();
    bool emergency = (ui->comboBox_2->currentIndex() == 1);
    int time = ui->spinBox->value();
    int runway = ui->comboBox_3->currentText().toInt();

    int timemin = time - 3;
    int timemax = time + 3;

    timemin = qMax(0, timemin);
    timemax = qMin(1439, timemax);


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

    QSqlQuery query(DatabaseManager::database());

    query.prepare(
        "INSERT INTO Flight "
        "(FlightID, airline, status, emergency,day_of_year, time, runwayID) "
        "VALUES (:id, :airline, :status, :emergency, :day, :time, :runway)"
        );

    query.bindValue(":id", id);
    query.bindValue(":airline", company);
    query.bindValue(":status", status);
    query.bindValue(":emergency", emergency);
    query.bindValue(":day", current_day);
    query.bindValue(":time", time);
    query.bindValue(":runway", runway);

    if (!query.exec()) {
        QMessageBox::critical(
            this,
            "Database Error",
            query.lastError().text()
            );
        return;
    }

    Flight* f = new Flight(id, company.toStdString(), status.toStdString(), emergency, time, runway);

    flightRecords.insert(f);

    if (f->getStatus() == "Landing")
        landingQueue.enqueue(f);
    else if (f->getStatus() == "TakeOff")
        takeoffQueue.enqueue(f);
    else
        standbyQueue.enqueue(f);

    QMessageBox::information(
        this,
        "Success",
        "Flight registered successfully!"
        );
    close();
}

