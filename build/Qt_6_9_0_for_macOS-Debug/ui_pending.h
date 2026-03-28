/********************************************************************************
** Form generated from reading UI file 'pending.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PENDING_H
#define UI_PENDING_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPlainTextEdit>

QT_BEGIN_NAMESPACE

class Ui_Pending
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label;
    QPlainTextEdit *plainTextEdit;

    void setupUi(QDialog *Pending)
    {
        if (Pending->objectName().isEmpty())
            Pending->setObjectName("Pending");
        Pending->resize(372, 483);
        Pending->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background-color: #f8fafc;\n"
"    font-family: \"Segoe UI\";\n"
"}\n"
"\n"
"QLabel {\n"
"    color: #0f172a;\n"
"}\n"
"\n"
"/* Normal buttons */\n"
"QPushButton {\n"
"    background-color: #334155;\n"
"    color: #ffffff;\n"
"    border-radius: 10px;\n"
"    font-size: 15px;\n"
"    font-weight: 500;\n"
"    padding: 12px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #475569;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #1e293b;\n"
"}\n"
"\n"
"/* Control Center button */\n"
"QPushButton#controlButton {\n"
"    background-color: #020617;\n"
"}\n"
"\n"
"QPushButton#controlButton:hover {\n"
"    background-color: #0f172a;\n"
"}\n"
""));
        buttonBox = new QDialogButtonBox(Pending);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(60, 421, 301, 51));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label = new QLabel(Pending);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 30, 331, 51));
        QFont font;
        font.setFamilies({QString::fromUtf8("Segoe UI")});
        font.setPointSize(25);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        plainTextEdit = new QPlainTextEdit(Pending);
        plainTextEdit->setObjectName("plainTextEdit");
        plainTextEdit->setGeometry(QRect(10, 100, 341, 311));
        plainTextEdit->setStyleSheet(QString::fromUtf8("color: black;"));

        retranslateUi(Pending);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, Pending, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, Pending, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(Pending);
    } // setupUi

    void retranslateUi(QDialog *Pending)
    {
        Pending->setWindowTitle(QCoreApplication::translate("Pending", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Pending", "Flight Schedule information", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Pending: public Ui_Pending {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PENDING_H
