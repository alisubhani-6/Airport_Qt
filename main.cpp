#include "mainwindow.h"
#include "databasemanager.h"
#include <QApplication>
#include "code.h"
#include <QSqlQuery>
#include "global.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    DatabaseManager::initialize();


    QSqlQuery query("SELECT * FROM Flight", DatabaseManager::database());

    while (query.next()) {
        Flight* f = new Flight(
            query.value("FlightID").toInt(),
            query.value("airline").toString().toStdString(),
            query.value("status").toString().toStdString(),
            query.value("emergency").toBool(),
            query.value("time").toInt(),
            query.value("runwayID").toInt(),
            query.value("served").toInt()
            );

        flightRecords.insert(f);

        int flightDay = query.value("day_of_year").toInt();

        if (flightDay == current_day){
            if (f->getStatus() == "Landing")
                landingQueue.enqueue(f);
            else if (f->getStatus() == "TakeOff")
                takeoffQueue.enqueue(f);
            else
                standbyQueue.enqueue(f);
        }

    }

    MainWindow w;
    w.show();
    return a.exec();
}
