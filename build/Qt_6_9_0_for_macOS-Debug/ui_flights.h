/********************************************************************************
** Form generated from reading UI file 'flights.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FLIGHTS_H
#define UI_FLIGHTS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_flights
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QLabel *label_7;
    QComboBox *comboBox_3;
    QLabel *label_3;
    QPushButton *pushButton;
    QLabel *label_4;
    QComboBox *comboBox_2;
    QComboBox *comboBox;
    QLabel *label_5;
    QLineEdit *lineEdit_2;
    QLineEdit *lineEdit;
    QLabel *label_6;
    QLabel *label_2;
    QLabel *label;
    QSpinBox *spinBox;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *flights)
    {
        if (flights->objectName().isEmpty())
            flights->setObjectName("flights");
        flights->resize(766, 511);
        centralwidget = new QWidget(flights);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        QFont font;
        font.setPointSize(30);
        font.setBold(true);
        label_7->setFont(font);
        label_7->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_7, 0, 0, 1, 2);

        comboBox_3 = new QComboBox(centralwidget);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");
        comboBox_3->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox_3, 8, 1, 1, 1);

        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        QFont font1;
        font1.setPointSize(18);
        label_3->setFont(font1);
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_3, 5, 0, 1, 1);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        QFont font2;
        font2.setPointSize(20);
        pushButton->setFont(font2);

        gridLayout->addWidget(pushButton, 9, 0, 1, 2);

        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setFont(font1);
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_4, 3, 0, 1, 1);

        comboBox_2 = new QComboBox(centralwidget);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");
        comboBox_2->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox_2, 6, 1, 1, 1);

        comboBox = new QComboBox(centralwidget);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox, 5, 1, 1, 1);

        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setFont(font1);
        label_5->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_5, 7, 0, 1, 1);

        lineEdit_2 = new QLineEdit(centralwidget);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(lineEdit_2, 3, 1, 1, 1);

        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(lineEdit, 2, 1, 1, 1);

        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setFont(font1);
        label_6->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_6, 8, 0, 1, 1);

        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setFont(font1);
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_2, 6, 0, 1, 1);

        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setFont(font1);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 2, 0, 1, 1);

        spinBox = new QSpinBox(centralwidget);
        spinBox->setObjectName("spinBox");
        spinBox->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(spinBox, 7, 1, 1, 1);

        flights->setCentralWidget(centralwidget);
        menubar = new QMenuBar(flights);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 766, 30));
        flights->setMenuBar(menubar);
        statusbar = new QStatusBar(flights);
        statusbar->setObjectName("statusbar");
        flights->setStatusBar(statusbar);

        retranslateUi(flights);

        QMetaObject::connectSlotsByName(flights);
    } // setupUi

    void retranslateUi(QMainWindow *flights)
    {
        flights->setWindowTitle(QCoreApplication::translate("flights", "MainWindow", nullptr));
        label_7->setText(QCoreApplication::translate("flights", "Register New Flight", nullptr));
        comboBox_3->setItemText(0, QCoreApplication::translate("flights", "1", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("flights", "2", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("flights", "3", nullptr));
        comboBox_3->setItemText(3, QCoreApplication::translate("flights", "4", nullptr));

        label_3->setText(QCoreApplication::translate("flights", "Status:", nullptr));
        pushButton->setText(QCoreApplication::translate("flights", "Sumbit", nullptr));
        label_4->setText(QCoreApplication::translate("flights", "AirLine Name:", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("flights", "NO", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("flights", "YES", nullptr));

        comboBox->setItemText(0, QCoreApplication::translate("flights", "StandBy", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("flights", "Landing", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("flights", "TakeOff", nullptr));

        label_5->setText(QCoreApplication::translate("flights", "Time(past mid-night):", nullptr));
        lineEdit_2->setPlaceholderText(QCoreApplication::translate("flights", "please enter airline name", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("flights", "please enter flight ID", nullptr));
        label_6->setText(QCoreApplication::translate("flights", "RunWay ID:", nullptr));
        label_2->setText(QCoreApplication::translate("flights", "Emergency:", nullptr));
        label->setText(QCoreApplication::translate("flights", "International Flight ID:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class flights: public Ui_flights {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FLIGHTS_H
