#include "search.h"
#include "ui_search.h"
#include <QString>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"
#include "global.h"

FlightSearch::FlightSearch(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::search)
{
    ui->setupUi(this);
}

FlightSearch::~FlightSearch()
{
    delete ui;
}

void FlightSearch::on_pushButton_clicked()
{
    int num = ui->lineEdit->text().toInt();

    Flight* value = flightRecords.search(num);

    if (value == nullptr) {
        QMessageBox::critical(
            this,
            "Flight Not Found",
            "No flight with this ID exists."
            );
        return;
    }

    QString data;
    data += "International Flight ID: " + QString::number(value->getFlightID()) + "\n";
    data += "Airline: " + QString::fromStdString(value->getAirline()) + "\n";
    data += "Current Status: " + QString::fromStdString(value->getStatus()) + "\n";
    data += "Emergency: " + QString::number(value->getEmergency()) + "\n";
    data += "Runway ID: " + QString::number(value->getRunwayID()) + "\n";
    data += "Time (minutes): " + QString::number(value->getTime()) + "\n";
    data += "no of times served: " + QString::number(value->getServed()) + "\n";

    ui->plainTextEdit->clear();
    ui->plainTextEdit->insertPlainText(data);
}

