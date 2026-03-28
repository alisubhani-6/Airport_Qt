#ifndef CONTROL_H
#define CONTROL_H

#include <QMainWindow>
#include "search.h"
#include "pending.h"
#include "update.h"
#include "delete.h"
#include "report.h"

namespace Ui {
class control;
}

class control : public QMainWindow
{
    Q_OBJECT

public:
    explicit control(QWidget *parent = nullptr);
    ~control();

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_3_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_5_clicked();

    void on_pushButton_6_clicked();

    void on_pushButton_7_clicked();

    void on_pushButton_9_clicked();

    void on_pushButton_8_clicked();

    void on_pushButton_10_clicked();

private:
    Ui::control *ui;
    FlightSearch *src;
    Pending *pen;
    updateStandBy *up;
    Delete *del;
    Report *rep;
};

#endif // CONTROL_H
