/********************************************************************************
** Form generated from reading UI file 'update.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_UPDATE_H
#define UI_UPDATE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_update
{
public:
    QGridLayout *gridLayout;
    QComboBox *comboBox;
    QLabel *label_5;
    QComboBox *comboBox_2;
    QPushButton *pushButton;
    QDialogButtonBox *buttonBox;
    QLabel *label_6;
    QLabel *label_2;
    QLabel *label;
    QLabel *label_3;
    QLabel *label_4;
    QSpinBox *spinBox;
    QComboBox *comboBox_3;
    QTextEdit *textEdit;

    void setupUi(QDialog *update)
    {
        if (update->objectName().isEmpty())
            update->setObjectName("update");
        update->resize(302, 481);
        gridLayout = new QGridLayout(update);
        gridLayout->setObjectName("gridLayout");
        comboBox = new QComboBox(update);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox, 2, 1, 1, 1);

        label_5 = new QLabel(update);
        label_5->setObjectName("label_5");
        QFont font;
        font.setPointSize(18);
        label_5->setFont(font);

        gridLayout->addWidget(label_5, 4, 0, 1, 1);

        comboBox_2 = new QComboBox(update);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");
        comboBox_2->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox_2, 4, 1, 1, 1);

        pushButton = new QPushButton(update);
        pushButton->setObjectName("pushButton");

        gridLayout->addWidget(pushButton, 6, 0, 1, 2);

        buttonBox = new QDialogButtonBox(update);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);

        gridLayout->addWidget(buttonBox, 7, 0, 1, 2);

        label_6 = new QLabel(update);
        label_6->setObjectName("label_6");

        gridLayout->addWidget(label_6, 1, 0, 1, 1);

        label_2 = new QLabel(update);
        label_2->setObjectName("label_2");
        label_2->setFont(font);

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        label = new QLabel(update);
        label->setObjectName("label");
        QFont font1;
        font1.setPointSize(22);
        label->setFont(font1);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 0, 0, 1, 2);

        label_3 = new QLabel(update);
        label_3->setObjectName("label_3");
        label_3->setFont(font);

        gridLayout->addWidget(label_3, 3, 0, 1, 1);

        label_4 = new QLabel(update);
        label_4->setObjectName("label_4");
        label_4->setFont(font);

        gridLayout->addWidget(label_4, 5, 0, 1, 1);

        spinBox = new QSpinBox(update);
        spinBox->setObjectName("spinBox");
        spinBox->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(spinBox, 3, 1, 1, 1);

        comboBox_3 = new QComboBox(update);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");
        comboBox_3->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(comboBox_3, 5, 1, 1, 1);

        textEdit = new QTextEdit(update);
        textEdit->setObjectName("textEdit");
        textEdit->setStyleSheet(QString::fromUtf8("color: black;\n"
"border: 2px solid black;"));

        gridLayout->addWidget(textEdit, 1, 1, 1, 1);


        retranslateUi(update);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, update, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, update, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(update);
    } // setupUi

    void retranslateUi(QDialog *update)
    {
        update->setWindowTitle(QCoreApplication::translate("update", "Dialog", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("update", "Landing", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("update", "TakeOff", nullptr));

        label_5->setText(QCoreApplication::translate("update", "Emergency:", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("update", "NO", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("update", "YES", nullptr));

        pushButton->setText(QCoreApplication::translate("update", "Submit", nullptr));
        label_6->setText(QCoreApplication::translate("update", "Flight info:", nullptr));
        label_2->setText(QCoreApplication::translate("update", "Status:", nullptr));
        label->setText(QCoreApplication::translate("update", "Update Flight", nullptr));
        label_3->setText(QCoreApplication::translate("update", "Time", nullptr));
        label_4->setText(QCoreApplication::translate("update", "Runway:", nullptr));
        comboBox_3->setItemText(0, QCoreApplication::translate("update", "1", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("update", "2", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("update", "3", nullptr));
        comboBox_3->setItemText(3, QCoreApplication::translate("update", "4", nullptr));

    } // retranslateUi

};

namespace Ui {
    class update: public Ui_update {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_UPDATE_H
