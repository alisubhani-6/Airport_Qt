#ifndef HOME_H
#define HOME_H

#include <QMainWindow>
#include "flights.h"
#include "control.h"
#include "appened.h"

namespace Ui {
class home;
}

class home : public QMainWindow
{
    Q_OBJECT

public:
    explicit home(QWidget *parent = nullptr,const QString &username = " ");
    ~home();

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_3_clicked();

private:
    Ui::home *ui;
    flights *reg;
    control *con;
    appened *app;
};

#endif // HOME_H
