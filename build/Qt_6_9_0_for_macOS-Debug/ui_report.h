/********************************************************************************
** Form generated from reading UI file 'report.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REPORT_H
#define UI_REPORT_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPlainTextEdit>

QT_BEGIN_NAMESPACE

class Ui_Report
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label;
    QPlainTextEdit *plainTextEdit;

    void setupUi(QDialog *Report)
    {
        if (Report->objectName().isEmpty())
            Report->setObjectName("Report");
        Report->resize(351, 407);
        buttonBox = new QDialogButtonBox(Report);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(50, 370, 301, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label = new QLabel(Report);
        label->setObjectName("label");
        label->setGeometry(QRect(100, 30, 131, 41));
        QFont font;
        font.setPointSize(25);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        plainTextEdit = new QPlainTextEdit(Report);
        plainTextEdit->setObjectName("plainTextEdit");
        plainTextEdit->setGeometry(QRect(20, 90, 311, 251));
        plainTextEdit->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        retranslateUi(Report);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, Report, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, Report, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(Report);
    } // setupUi

    void retranslateUi(QDialog *Report)
    {
        Report->setWindowTitle(QCoreApplication::translate("Report", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Report", "Report", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Report: public Ui_Report {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REPORT_H
