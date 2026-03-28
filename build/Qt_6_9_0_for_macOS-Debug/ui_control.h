/********************************************************************************
** Form generated from reading UI file 'control.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CONTROL_H
#define UI_CONTROL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_control
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QPushButton *pushButton_5;
    QPushButton *pushButton;
    QPushButton *pushButton_4;
    QLabel *label;
    QPushButton *pushButton_7;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_6;
    QPushButton *pushButton_9;
    QPushButton *pushButton_10;
    QPushButton *pushButton_8;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *control)
    {
        if (control->objectName().isEmpty())
            control->setObjectName("control");
        control->resize(772, 504);
        control->setStyleSheet(QString::fromUtf8("QWidget {\n"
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
        centralwidget = new QWidget(control);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName("pushButton_5");

        gridLayout->addWidget(pushButton_5, 5, 0, 1, 1);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");

        gridLayout->addWidget(pushButton, 4, 0, 1, 1);

        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");

        gridLayout->addWidget(pushButton_4, 4, 1, 1, 1);

        label = new QLabel(centralwidget);
        label->setObjectName("label");
        QFont font;
        font.setFamilies({QString::fromUtf8("Segoe UI")});
        font.setPointSize(28);
        font.setBold(true);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 1, 0, 1, 2);

        pushButton_7 = new QPushButton(centralwidget);
        pushButton_7->setObjectName("pushButton_7");

        gridLayout->addWidget(pushButton_7, 6, 0, 1, 1);

        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");

        gridLayout->addWidget(pushButton_2, 3, 0, 1, 1);

        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");

        gridLayout->addWidget(pushButton_3, 3, 1, 1, 1);

        pushButton_6 = new QPushButton(centralwidget);
        pushButton_6->setObjectName("pushButton_6");

        gridLayout->addWidget(pushButton_6, 5, 1, 1, 1);

        pushButton_9 = new QPushButton(centralwidget);
        pushButton_9->setObjectName("pushButton_9");

        gridLayout->addWidget(pushButton_9, 6, 1, 1, 1);

        pushButton_10 = new QPushButton(centralwidget);
        pushButton_10->setObjectName("pushButton_10");

        gridLayout->addWidget(pushButton_10, 7, 0, 1, 1);

        pushButton_8 = new QPushButton(centralwidget);
        pushButton_8->setObjectName("pushButton_8");

        gridLayout->addWidget(pushButton_8, 7, 1, 1, 1);

        control->setCentralWidget(centralwidget);
        menubar = new QMenuBar(control);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 772, 30));
        control->setMenuBar(menubar);
        statusbar = new QStatusBar(control);
        statusbar->setObjectName("statusbar");
        control->setStatusBar(statusbar);

        retranslateUi(control);

        QMetaObject::connectSlotsByName(control);
    } // setupUi

    void retranslateUi(QMainWindow *control)
    {
        control->setWindowTitle(QCoreApplication::translate("control", "MainWindow", nullptr));
        pushButton_5->setText(QCoreApplication::translate("control", "process next landing ", nullptr));
        pushButton->setText(QCoreApplication::translate("control", "Search for Records", nullptr));
        pushButton_4->setText(QCoreApplication::translate("control", "Display StandBy schedule", nullptr));
        label->setText(QCoreApplication::translate("control", "CONTROL CENTER", nullptr));
        pushButton_7->setText(QCoreApplication::translate("control", "update next standBy", nullptr));
        pushButton_2->setText(QCoreApplication::translate("control", "Display Landin schedule", nullptr));
        pushButton_3->setText(QCoreApplication::translate("control", "Display TakeOff schedule", nullptr));
        pushButton_6->setText(QCoreApplication::translate("control", "process next takeoff", nullptr));
        pushButton_9->setText(QCoreApplication::translate("control", "Delete Record", nullptr));
        pushButton_10->setText(QCoreApplication::translate("control", "Report", nullptr));
        pushButton_8->setText(QCoreApplication::translate("control", "history", nullptr));
    } // retranslateUi

};

namespace Ui {
    class control: public Ui_control {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CONTROL_H
