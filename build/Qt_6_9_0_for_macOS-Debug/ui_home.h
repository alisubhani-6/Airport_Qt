/********************************************************************************
** Form generated from reading UI file 'home.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_HOME_H
#define UI_HOME_H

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

class Ui_home
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QLabel *label;
    QPushButton *pushButton_3;
    QPushButton *pushButton_2;
    QPushButton *pushButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *home)
    {
        if (home->objectName().isEmpty())
            home->setObjectName("home");
        home->resize(767, 496);
        home->setStyleSheet(QString::fromUtf8("QWidget {\n"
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
        centralwidget = new QWidget(home);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        QFont font;
        font.setFamilies({QString::fromUtf8("Segoe UI")});
        font.setPointSize(50);
        font.setBold(true);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8(""));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 1, 1, 1, 1);

        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Segoe UI")});
        font1.setWeight(QFont::Medium);
        font1.setUnderline(false);
        font1.setStrikeOut(false);
        pushButton_3->setFont(font1);
        pushButton_3->setStyleSheet(QString::fromUtf8(""));

        gridLayout->addWidget(pushButton_3, 2, 1, 1, 1);

        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Segoe UI")});
        font2.setWeight(QFont::Medium);
        pushButton_2->setFont(font2);
        pushButton_2->setStyleSheet(QString::fromUtf8(""));

        gridLayout->addWidget(pushButton_2, 4, 1, 1, 1);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setFont(font2);
        pushButton->setStyleSheet(QString::fromUtf8(""));

        gridLayout->addWidget(pushButton, 3, 1, 1, 1);

        home->setCentralWidget(centralwidget);
        menubar = new QMenuBar(home);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 767, 30));
        home->setMenuBar(menubar);
        statusbar = new QStatusBar(home);
        statusbar->setObjectName("statusbar");
        home->setStatusBar(statusbar);

        retranslateUi(home);

        QMetaObject::connectSlotsByName(home);
    } // setupUi

    void retranslateUi(QMainWindow *home)
    {
        home->setWindowTitle(QCoreApplication::translate("home", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("home", "WELCOME", nullptr));
        pushButton_3->setText(QCoreApplication::translate("home", "Appened", nullptr));
        pushButton_2->setText(QCoreApplication::translate("home", "Control Center", nullptr));
        pushButton->setText(QCoreApplication::translate("home", "Register", nullptr));
    } // retranslateUi

};

namespace Ui {
    class home: public Ui_home {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_HOME_H
