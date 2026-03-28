#ifndef UPDATE_H
#define UPDATE_H
#include "code.h"

#include <QDialog>

namespace Ui {
class update;
}

class updateStandBy : public QDialog
{
    Q_OBJECT

public:
    explicit updateStandBy(QWidget *parent = nullptr);
    ~updateStandBy();

private slots:
    void on_pushButton_clicked();

private:
    Ui::update *ui;
    Flight* now;
};

#endif // UPDATE_H
