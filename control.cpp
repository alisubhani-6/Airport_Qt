#include "control.h"
#include "ui_control.h"
#include "global.h"
#include "code.h"

control::control(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::control)
{
    ui->setupUi(this);
}

control::~control()
{
    delete ui;
}

void control::on_pushButton_clicked()
{
    src = new FlightSearch(this);
    src->show();
}


void control::on_pushButton_2_clicked()
{
    pen = new Pending(this,&landingQueue);
    pen->show();
}


void control::on_pushButton_3_clicked()
{
    pen = new Pending(this,&takeoffQueue);
    pen->show();
}


void control::on_pushButton_4_clicked()
{
    pen = new Pending(this,&standbyQueue);
    pen->show();
}



void control::on_pushButton_5_clicked()
{
    Flight* next = landingQueue.dequeue();
    historyQueue.enqueue(next);
    if (!next) {
        statusBar()->showMessage("No landing flights in queue.", 3000);
        return;
    }

    QString message;
    message += "✈️ Flight ";
    message += QString::number(next->getFlightID());
    message += " (";
    message += QString::fromStdString(next->getAirline());
    message += ") landed on Runway ";
    message += QString::number(next->getRunwayID());
    if (next->getEmergency()) {
        message += "🚨 EMERGENCY LANDING 🚨  ";
    }

    statusBar()->setStyleSheet(
        "QStatusBar {"
        "background-color: #1f2933;"
        "color: #f9fafb;"
        "font-size: 14px;"
        "font-weight: bold;"
        "padding-left: 10px;"
        "}"
        );

    statusBar()->showMessage(message, 15000);
}


void control::on_pushButton_6_clicked()
{
    Flight* next = takeoffQueue.dequeue();
    historyQueue.enqueue(next);
    if (!next) {
        statusBar()->showMessage("No Takeoff flights in queue.", 3000);
        return;
    }

    QString message;
    message += "✈️ Flight ";
    message += QString::number(next->getFlightID());
    message += " (";
    message += QString::fromStdString(next->getAirline());
    message += ") Taken Off on Runway ";
    message += QString::number(next->getRunwayID());
    if (next->getEmergency()) {
        message += "🚨 EMERGENCY TakeOff 🚨  ";
    }

    statusBar()->setStyleSheet(
        "QStatusBar {"
        "background-color: #1f2933;"
        "color: #f9fafb;"
        "font-size: 14px;"
        "font-weight: bold;"
        "padding-left: 10px;"
        "}"
        );

    statusBar()->showMessage(message, 15000);
}


void control::on_pushButton_7_clicked()
{   
    up = new updateStandBy(this);
    up->show();
}


void control::on_pushButton_9_clicked()
{
    del = new Delete(this);
    del->show();
}


void control::on_pushButton_8_clicked()
{
    pen = new Pending(this,&historyQueue);
    pen->show();
}


void control::on_pushButton_10_clicked()
{
    rep = new Report(this);
    rep->show();
}

