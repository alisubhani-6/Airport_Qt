#include "delete.h"
#include "ui_delete.h"
#include <QString>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"
#include "global.h"
#include "code.h"

Delete::Delete(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Delete)
{
    ui->setupUi(this);
}

Delete::~Delete()
{
    delete ui;
}

void Delete::on_pushButton_clicked()
{
    int num = ui->lineEdit->text().toInt();

    Flight* remove = flightRecords.search(num);

    if (remove == nullptr) {
        QMessageBox::critical(
            this,
            "Flight Not Found",
            "No flight with this ID exists."
            );
        return;
    }

    QSqlQuery query(DatabaseManager::database());
    query.prepare("DELETE FROM Flight WHERE FlightID = :id");
    query.bindValue(":id", num);

    if (!query.exec()) {
        QMessageBox::critical(
            this,
            "Database Error",
            query.lastError().text()
            );
        return;
    }

    landingQueue.deleteFlight(num);
    takeoffQueue.deleteFlight(num);
    standbyQueue.deleteFlight(num);

    flightRecords.Delete(num);

    delete remove;
    remove = nullptr;

    QMessageBox::information(
        this,
        "Success",
        "Flight data deleted successfully!"
        );
    close();
}

