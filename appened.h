#ifndef APPENED_H
#define APPENED_H

#include <QDialog>

namespace Ui {
class appened;
}

class appened : public QDialog
{
    Q_OBJECT

public:
    explicit appened(QWidget *parent = nullptr);
    ~appened();

private slots:
    void on_pushButton_clicked();

private:
    Ui::appened *ui;
};

#endif // APPENED_H
