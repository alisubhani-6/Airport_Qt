/********************************************************************************
** Form generated from reading UI file 'appened.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_APPENED_H
#define UI_APPENED_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_appened
{
public:
    QGridLayout *gridLayout;
    QComboBox *comboBox_2;
    QDialogButtonBox *buttonBox;
    QLabel *label_3;
    QLineEdit *lineEdit;
    QLabel *label_7;
    QPushButton *pushButton;
    QLabel *label_6;
    QComboBox *comboBox_3;
    QLabel *label_5;
    QLabel *label_2;
    QComboBox *comboBox;
    QLabel *label;
    QSpinBox *spinBox;

    void setupUi(QDialog *appened)
    {
        if (appened->objectName().isEmpty())
            appened->setObjectName("appened");
        appened->resize(374, 471);
        gridLayout = new QGridLayout(appened);
        gridLayout->setObjectName("gridLayout");
        comboBox_2 = new QComboBox(appened);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");
        comboBox_2->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox_2, 5, 3, 1, 1);

        buttonBox = new QDialogButtonBox(appened);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);

        gridLayout->addWidget(buttonBox, 9, 3, 1, 1);

        label_3 = new QLabel(appened);
        label_3->setObjectName("label_3");
        QFont font;
        font.setPointSize(16);
        label_3->setFont(font);

        gridLayout->addWidget(label_3, 3, 0, 1, 1);

        lineEdit = new QLineEdit(appened);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(lineEdit, 2, 3, 1, 1);

        label_7 = new QLabel(appened);
        label_7->setObjectName("label_7");
        label_7->setFont(font);

        gridLayout->addWidget(label_7, 6, 0, 1, 1);

        pushButton = new QPushButton(appened);
        pushButton->setObjectName("pushButton");
        QFont font1;
        font1.setPointSize(18);
        pushButton->setFont(font1);

        gridLayout->addWidget(pushButton, 7, 0, 1, 4);

        label_6 = new QLabel(appened);
        label_6->setObjectName("label_6");
        label_6->setFont(font);

        gridLayout->addWidget(label_6, 5, 0, 1, 3);

        comboBox_3 = new QComboBox(appened);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");
        comboBox_3->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox_3, 6, 3, 1, 1);

        label_5 = new QLabel(appened);
        label_5->setObjectName("label_5");
        label_5->setFont(font);

        gridLayout->addWidget(label_5, 4, 0, 1, 2);

        label_2 = new QLabel(appened);
        label_2->setObjectName("label_2");
        label_2->setFont(font);

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        comboBox = new QComboBox(appened);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox, 3, 3, 1, 1);

        label = new QLabel(appened);
        label->setObjectName("label");
        QFont font2;
        font2.setPointSize(25);
        font2.setBold(true);
        label->setFont(font2);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 1, 0, 1, 4);

        spinBox = new QSpinBox(appened);
        spinBox->setObjectName("spinBox");
        spinBox->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(spinBox, 4, 3, 1, 1);


        retranslateUi(appened);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, appened, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, appened, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(appened);
    } // setupUi

    void retranslateUi(QDialog *appened)
    {
        appened->setWindowTitle(QCoreApplication::translate("appened", "Dialog", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("appened", "NO", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("appened", "YES", nullptr));

        label_3->setText(QCoreApplication::translate("appened", "New Status:", nullptr));
        label_7->setText(QCoreApplication::translate("appened", "Runway:", nullptr));
        pushButton->setText(QCoreApplication::translate("appened", "Submit", nullptr));
        label_6->setText(QCoreApplication::translate("appened", "Emergency?", nullptr));
        comboBox_3->setItemText(0, QCoreApplication::translate("appened", "1", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("appened", "2", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("appened", "3", nullptr));
        comboBox_3->setItemText(3, QCoreApplication::translate("appened", "4", nullptr));

        label_5->setText(QCoreApplication::translate("appened", "New Time:", nullptr));
        label_2->setText(QCoreApplication::translate("appened", "Flight ID:", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("appened", "StandBy", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("appened", "Landing", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("appened", "TakeOff", nullptr));

        label->setText(QCoreApplication::translate("appened", "Existing Flight", nullptr));
    } // retranslateUi

};

namespace Ui {
    class appened: public Ui_appened {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_APPENED_H
