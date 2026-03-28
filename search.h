#ifndef SEARCH_H
#define SEARCH_H

#include <QDialog>

namespace Ui {
class search;
}

class FlightSearch : public QDialog
{
    Q_OBJECT

public:
    explicit FlightSearch(QWidget *parent = nullptr);
    ~FlightSearch();

private slots:
    void on_pushButton_clicked();

private:
    Ui::search *ui;
};

#endif // SEARCH_H
