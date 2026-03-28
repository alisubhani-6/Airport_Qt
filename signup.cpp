#include "signup.h"
#include "ui_signup.h"
#include <QString>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include "databasemanager.h"
#include "login.h"

Signup::Signup(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Signup)
{
    ui->setupUi(this);
}

Signup::~Signup()
{
    delete ui;
}

void Signup::on_pushButton_clicked()
{
    QString name = ui->lineEdit->text();
    QString mail = ui->lineEdit_2->text();
    QString pass = ui->lineEdit_3->text();

    if (name.isEmpty() || mail.isEmpty() || pass.isEmpty()) {
        QMessageBox::warning(
            this,
            "Input Error",
            "All fields are required.\nPlease fill in all fields."
            );
        return;
    }

    QSqlQuery q1(DatabaseManager::database());

    q1.prepare(
        "INSERT INTO users (name, email, password) "
        "VALUES (:name, :email, :password)"
        );

    q1.bindValue(":name", name);
    q1.bindValue(":email", mail);
    q1.bindValue(":password", pass);

    if (!q1.exec()) {
        QMessageBox::critical(
            this,
            "Database Error",
            q1.lastError().text()
            );
        return;
    }

    QMessageBox::information(
        this,
        "Success",
        "User registered successfully!"
        );


    Login *newlog = new Login(this);
    newlog->show();

    this->close();
}
