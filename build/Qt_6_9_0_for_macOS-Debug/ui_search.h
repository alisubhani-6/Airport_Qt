/********************************************************************************
** Form generated from reading UI file 'search.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SEARCH_H
#define UI_SEARCH_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_search
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEdit;
    QPushButton *pushButton;
    QPlainTextEdit *plainTextEdit;

    void setupUi(QDialog *search)
    {
        if (search->objectName().isEmpty())
            search->setObjectName("search");
        search->resize(359, 451);
        buttonBox = new QDialogButtonBox(search);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(50, 410, 301, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label = new QLabel(search);
        label->setObjectName("label");
        label->setGeometry(QRect(70, 30, 211, 41));
        QFont font;
        font.setPointSize(25);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_2 = new QLabel(search);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 100, 141, 31));
        QFont font1;
        font1.setPointSize(18);
        label_2->setFont(font1);
        lineEdit = new QLineEdit(search);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(80, 140, 171, 21));
        lineEdit->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));
        pushButton = new QPushButton(search);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(260, 140, 71, 31));
        plainTextEdit = new QPlainTextEdit(search);
        plainTextEdit->setObjectName("plainTextEdit");
        plainTextEdit->setGeometry(QRect(20, 200, 311, 191));
        plainTextEdit->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        retranslateUi(search);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, search, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, search, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(search);
    } // setupUi

    void retranslateUi(QDialog *search)
    {
        search->setWindowTitle(QCoreApplication::translate("search", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("search", "SEARCH RECORD", nullptr));
        label_2->setText(QCoreApplication::translate("search", "Enter Flight ID:", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("search", "please enter id", nullptr));
        pushButton->setText(QCoreApplication::translate("search", "Submit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class search: public Ui_search {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SEARCH_H
