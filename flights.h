#ifndef FLIGHTS_H
#define FLIGHTS_H

#include <QMainWindow>

namespace Ui {
class flights;
}

class flights : public QMainWindow
{
    Q_OBJECT

public:
    explicit flights(QWidget *parent = nullptr);
    ~flights();

private slots:
    void on_pushButton_clicked();

private:
    Ui::flights *ui;
};

#endif // FLIGHTS_H
