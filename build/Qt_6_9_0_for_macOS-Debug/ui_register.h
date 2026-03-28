/********************************************************************************
** Form generated from reading UI file 'register.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGISTER_H
#define UI_REGISTER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_register
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QComboBox *comboBox_3;
    QLabel *label_3;
    QComboBox *comboBox_2;
    QSpinBox *spinBox;
    QLabel *label_6;
    QLabel *label_7;
    QPushButton *pushButton;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer;
    QLabel *label;
    QLabel *label_5;
    QComboBox *comboBox;
    QLineEdit *lineEdit_2;
    QLineEdit *lineEdit;
    QSpacerItem *verticalSpacer;
    QLabel *label_4;
    QSpacerItem *horizontalSpacer_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *register)
    {
        if (register->objectName().isEmpty())
            register->setObjectName("register");
        register->resize(784, 559);
        centralwidget = new QWidget(register);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        comboBox_3 = new QComboBox(centralwidget);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");

        gridLayout->addWidget(comboBox_3, 11, 1, 1, 1);

        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        QFont font;
        font.setPointSize(18);
        label_3->setFont(font);
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_3, 8, 0, 1, 1);

        comboBox_2 = new QComboBox(centralwidget);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");

        gridLayout->addWidget(comboBox_2, 9, 1, 1, 1);

        spinBox = new QSpinBox(centralwidget);
        spinBox->setObjectName("spinBox");

        gridLayout->addWidget(spinBox, 10, 1, 1, 1);

        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setFont(font);
        label_6->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_6, 11, 0, 1, 1);

        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        QFont font1;
        font1.setPointSize(20);
        font1.setBold(true);
        font1.setItalic(true);
        label_7->setFont(font1);
        label_7->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_7, 1, 0, 1, 2);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        QFont font2;
        font2.setPointSize(20);
        pushButton->setFont(font2);

        gridLayout->addWidget(pushButton, 12, 0, 1, 2);

        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setFont(font);
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_2, 5, 0, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer, 13, 0, 1, 2);

        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 3, 0, 1, 1);

        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setFont(font);
        label_5->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_5, 10, 0, 1, 1);

        comboBox = new QComboBox(centralwidget);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");

        gridLayout->addWidget(comboBox, 8, 1, 1, 1);

        lineEdit_2 = new QLineEdit(centralwidget);
        lineEdit_2->setObjectName("lineEdit_2");

        gridLayout->addWidget(lineEdit_2, 5, 1, 1, 1);

        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName("lineEdit");

        gridLayout->addWidget(lineEdit, 3, 1, 1, 1);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout->addItem(verticalSpacer, 8, 2, 2, 1);

        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setFont(font);
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label_4, 9, 0, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer_2, 0, 0, 1, 2);

        register->setCentralWidget(centralwidget);
        menubar = new QMenuBar(register);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 784, 30));
        register->setMenuBar(menubar);
        statusbar = new QStatusBar(register);
        statusbar->setObjectName("statusbar");
        register->setStatusBar(statusbar);

        retranslateUi(register);

        QMetaObject::connectSlotsByName(register);
    } // setupUi

    void retranslateUi(QMainWindow *register)
    {
        register->setWindowTitle(QCoreApplication::translate("register", "MainWindow", nullptr));
        comboBox_3->setItemText(0, QCoreApplication::translate("register", "1", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("register", "2", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("register", "3", nullptr));
        comboBox_3->setItemText(3, QCoreApplication::translate("register", "4", nullptr));

        label_3->setText(QCoreApplication::translate("register", "Status:", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("register", "NO", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("register", "YES", nullptr));

        label_6->setText(QCoreApplication::translate("register", "Runway ID:", nullptr));
        label_7->setText(QCoreApplication::translate("register", "Register New Flight", nullptr));
        pushButton->setText(QCoreApplication::translate("register", "Submit", nullptr));
        label_2->setText(QCoreApplication::translate("register", "AirLine Name:", nullptr));
        label->setText(QCoreApplication::translate("register", "International flight ID:", nullptr));
        label_5->setText(QCoreApplication::translate("register", "Time (past midnight):", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("register", "STANDBY", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("register", "TAKE OFF", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("register", "LANDING", nullptr));

        label_4->setText(QCoreApplication::translate("register", "Emergency:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class register: public Ui_register {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGISTER_H
