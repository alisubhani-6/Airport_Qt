/********************************************************************************
** Form generated from reading UI file 'delete.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DELETE_H
#define UI_DELETE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Delete
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEdit;
    QPushButton *pushButton;

    void setupUi(QDialog *Delete)
    {
        if (Delete->objectName().isEmpty())
            Delete->setObjectName("Delete");
        Delete->resize(320, 345);
        QFont font;
        font.setPointSize(15);
        Delete->setFont(font);
        buttonBox = new QDialogButtonBox(Delete);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(10, 310, 301, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label = new QLabel(Delete);
        label->setObjectName("label");
        label->setGeometry(QRect(80, 30, 151, 31));
        QFont font1;
        font1.setPointSize(22);
        font1.setBold(true);
        label->setFont(font1);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_2 = new QLabel(Delete);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(40, 120, 211, 21));
        lineEdit = new QLineEdit(Delete);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(60, 170, 201, 21));
        lineEdit->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));
        pushButton = new QPushButton(Delete);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(100, 220, 101, 32));

        retranslateUi(Delete);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, Delete, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, Delete, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(Delete);
    } // setupUi

    void retranslateUi(QDialog *Delete)
    {
        Delete->setWindowTitle(QCoreApplication::translate("Delete", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Delete", "Delete Record", nullptr));
        label_2->setText(QCoreApplication::translate("Delete", "Enter ID of flight to be deleted:", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("Delete", "enter Id", nullptr));
        pushButton->setText(QCoreApplication::translate("Delete", "Delete", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Delete: public Ui_Delete {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DELETE_H
