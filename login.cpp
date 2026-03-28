#include "login.h"
#include "ui_login.h"
#include <QString>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"
#include "login.h"

Login::Login(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Login)
{
    ui->setupUi(this);
}

Login::~Login()
{
    delete ui;
}

void Login::on_pushButton_clicked()
{
    QString mail = ui->lineEdit->text();
    QString pass = ui->lineEdit_2->text();

    if (mail.isEmpty() || pass.isEmpty()) {
        QMessageBox::warning(
            this,
            "Input Error",
            "All fields are required.\nPlease fill in all fields."
            );
        return;
    }

    QSqlQuery check(DatabaseManager::database());

    check.prepare("SELECT * FROM users WHERE email = :email AND password = :password");

    check.bindValue(":email", mail);
    check.bindValue(":password", pass);


    if (!check.exec()) {
        QMessageBox::critical(this, "Database Error", check.lastError().text());
        return;
    }

    if (!check.next()){
        QMessageBox::warning(
            this,
            "UnKnown",
            "No user with these attributes exists!."
            );
        return;
    }

    QString username = check.value("name").toString();


    hide();
    enter = new home(this,username);
    enter->show();
}

