#include "report.h"
#include "ui_report.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"

Report::Report(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Report)
{
    ui->setupUi(this);

    QPlainTextEdit *box = ui->plainTextEdit;
    box->clear();

    QSqlQuery query(DatabaseManager::database());

    query.exec("SELECT COUNT(*) FROM Flight");
    query.next();
    int totalFlights = query.value(0).toInt();

    query.exec("SELECT COUNT(*) FROM Flight WHERE emergency = 1");
    query.next();
    int emergencyFlights = query.value(0).toInt();

    query.exec("SELECT COUNT(*) FROM Flight WHERE status = 'Landing'");
    query.next();
    int landing = query.value(0).toInt();

    query.exec("SELECT COUNT(*) FROM Flight WHERE status = 'TakeOff'");
    query.next();
    int takeoff = query.value(0).toInt();

    query.exec("SELECT COUNT(*) FROM Flight WHERE status = 'StandBy'");
    query.next();
    int standby = query.value(0).toInt();

    query.exec(
        "SELECT airline, COUNT(*) AS cnt "
        "FROM Flight "
        "GROUP BY airline "
        "ORDER BY cnt DESC "
        "LIMIT 1"
        );

    QString topAirline = "N/A";
    int topAirlineCount = 0;
    if (query.next()) {
        topAirline = query.value(0).toString();
        topAirlineCount = query.value(1).toInt();
    }

    query.exec(
        "SELECT (time / 60) AS hour, COUNT(*) AS cnt "
        "FROM Flight "
        "GROUP BY hour "
        "ORDER BY cnt DESC "
        "LIMIT 1"
        );

    int busiestHour = -1;
    int busiestCount = 0;
    if (query.next()) {
        busiestHour = query.value(0).toInt();
        busiestCount = query.value(1).toInt();
    }

    QString report;
    report += "========= AIRPORT REPORT =========\n\n";

    report += "Total Flights: " + QString::number(totalFlights) + "\n";
    report += "Emergency Flights: " + QString::number(emergencyFlights) + "\n\n";

    report += "Flight Status Summary:\n";
    report += "  Landing: " + QString::number(landing) + "\n";
    report += "  TakeOff: " + QString::number(takeoff) + "\n";
    report += "  StandBy: " + QString::number(standby) + "\n\n";

    report += "Most Active Airline:\n";
    report += "  " + topAirline + " (" + QString::number(topAirlineCount) + " flights)\n\n";

    report += "Busiest Hour:\n";
    if (busiestHour != -1) {
        report += "  " + QString::number(busiestHour) + ":00 - "
                  + QString::number(busiestHour + 1) + ":00 ("
                  + QString::number(busiestCount) + " flights)\n";
    } else {
        report += "  No data available\n";
    }

    report += "\n=================================\n";

    box->setPlainText(report);
}

Report::~Report()
{
    delete ui;
}
