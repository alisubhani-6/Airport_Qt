#include "databasemanager.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>

static QSqlDatabase db;

void DatabaseManager::initialize()
{
    if (QSqlDatabase::contains("qt_sql_default_connection")) {
        db = QSqlDatabase::database();
        return;
    }

    db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName("password.db");

    if (!db.open()) {
        qDebug() << "DB Open Error:" << db.lastError().text();
        return;
    }

    QSqlQuery query(db);

    query.exec(
        "CREATE TABLE IF NOT EXISTS users ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT, "
        "name TEXT, "
        "email TEXT UNIQUE, "
        "password TEXT"
        ")"
        );

    QSqlQuery flightQuery(db);
    if (!flightQuery.exec(
            "CREATE TABLE IF NOT EXISTS Flight ("
            "FlightID INTEGER PRIMARY KEY,"
            "airline TEXT NOT NULL,"
            "status TEXT NOT NULL,"
            "emergency INTEGER NOT NULL CHECK (emergency IN (0,1)),"
            "day_of_year INTEGER NOT NULL CHECK (day_of_year BETWEEN 1 AND 365),"
            "time INTEGER NOT NULL CHECK (time BETWEEN 0 AND 1439),"
            "runwayID INTEGER NOT NULL CHECK (runwayID BETWEEN 1 AND 4),"
            "CHECK (status IN ('StandBy', 'Landing', 'TakeOff'))"
            ")"
            )) {
        qDebug() << "Flight table error:" << flightQuery.lastError().text();
    }

    QSqlQuery alter(db);
    alter.exec("ALTER TABLE Flight ADD COLUMN served INTEGER DEFAULT 1");

    qDebug() << "Database initialized";
}

QSqlDatabase DatabaseManager::database()
{
    return db;
}
