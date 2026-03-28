#include "pending.h"
#include "ui_pending.h"
#include <QString>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"
#include "global.h"

Pending::Pending(QWidget *parent, Queue* queue)
    : QDialog(parent)
    , ui(new Ui::Pending)
{
    ui->setupUi(this);

    QString data = QString::fromStdString(queue->display());
    ui->plainTextEdit->clear();
    ui->plainTextEdit->insertPlainText(data);

}

Pending::~Pending()
{

    delete ui;
}
