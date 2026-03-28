#include "home.h"
#include "ui_home.h"
#include <QString>

home::home(QWidget *parent,const QString &username)
    : QMainWindow(parent)
    , ui(new Ui::home)
{
    ui->setupUi(this);

    QString greet = "WELCOME " + username;
    ui->label->setText(greet);
}

home::~home()
{
    delete ui;
}



void home::on_pushButton_clicked()
{
    reg = new flights(this);
    reg->show();
}


void home::on_pushButton_2_clicked()
{
    con = new control(this);
    con->show();
}


void home::on_pushButton_3_clicked()
{
    app = new appened(this);
    app->show();
}

