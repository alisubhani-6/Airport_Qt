#ifndef PENDING_H
#define PENDING_H

#include <QDialog>
#include "code.h"

namespace Ui {
class Pending;
}

class Pending : public QDialog
{
    Q_OBJECT

public:
    explicit Pending(QWidget *parent = nullptr, Queue* queue = nullptr);
    ~Pending();

private:
    Ui::Pending *ui;
};

#endif // PENDING_H
