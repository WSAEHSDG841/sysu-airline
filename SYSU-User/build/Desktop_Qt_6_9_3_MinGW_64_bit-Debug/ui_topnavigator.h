/********************************************************************************
** Form generated from reading UI file 'topnavigator.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TOPNAVIGATOR_H
#define UI_TOPNAVIGATOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "TopNavigator/adwidget.h"

QT_BEGIN_NAMESPACE

class Ui_TopNavigator
{
public:
    QPushButton *minimumButton;
    QPushButton *quitButton;
    QPushButton *logButton;
    QPushButton *userNameButton;
    QLabel *profileLabel;
    AdWidget *adWidget;
    QLabel *label;

    void setupUi(QWidget *TopNavigator)
    {
        if (TopNavigator->objectName().isEmpty())
            TopNavigator->setObjectName("TopNavigator");
        TopNavigator->resize(1200, 100);
        TopNavigator->setStyleSheet(QString::fromUtf8(""));
        minimumButton = new QPushButton(TopNavigator);
        minimumButton->setObjectName("minimumButton");
        minimumButton->setGeometry(QRect(1040, 25, 50, 50));
        QFont font;
        font.setFamilies({QString::fromUtf8("\351\273\221\344\275\223")});
        font.setPointSize(15);
        font.setBold(true);
        minimumButton->setFont(font);
        minimumButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"background-color: transparent;\n"
"border: 0px;\n"
"border-radius: 10px;\n"
"color: rgb(255, 255, 255);\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background: rgb(235, 253, 255);\n"
"}\n"
""));
        quitButton = new QPushButton(TopNavigator);
        quitButton->setObjectName("quitButton");
        quitButton->setGeometry(QRect(1120, 25, 50, 50));
        quitButton->setFont(font);
        quitButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"background-color: transparent;\n"
"border: 0px;\n"
"border-radius: 10px;\n"
"color: rgb(255, 255, 255);\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background-color: rgb(255, 0, 0);\n"
"color: #ffffff;\n"
"}\n"
""));
        logButton = new QPushButton(TopNavigator);
        logButton->setObjectName("logButton");
        logButton->setGeometry(QRect(320, 25, 80, 50));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(14);
        logButton->setFont(font1);
        logButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: transparent;\n"
"	border: 0px;\n"
"	color: #ffffff;\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	color: #000000;\n"
"}"));
        userNameButton = new QPushButton(TopNavigator);
        userNameButton->setObjectName("userNameButton");
        userNameButton->setGeometry(QRect(120, 25, 150, 50));
        userNameButton->setFont(font1);
        userNameButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: transparent;\n"
"	border: 0px;\n"
"	color: rgb(255, 255, 255);\n"
"	padding: 10px;\n"
"	text-align: left;\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	color: #000000;\n"
"}"));
        profileLabel = new QLabel(TopNavigator);
        profileLabel->setObjectName("profileLabel");
        profileLabel->setGeometry(QRect(45, 30, 40, 40));
        adWidget = new AdWidget(TopNavigator);
        adWidget->setObjectName("adWidget");
        adWidget->setGeometry(QRect(470, 25, 461, 50));
        adWidget->setStyleSheet(QString::fromUtf8(""));
        label = new QLabel(TopNavigator);
        label->setObjectName("label");
        label->setGeometry(QRect(0, -10, 1241, 121));
        label->raise();
        adWidget->raise();
        minimumButton->raise();
        quitButton->raise();
        logButton->raise();
        userNameButton->raise();
        profileLabel->raise();

        retranslateUi(TopNavigator);

        QMetaObject::connectSlotsByName(TopNavigator);
    } // setupUi

    void retranslateUi(QWidget *TopNavigator)
    {
        TopNavigator->setWindowTitle(QCoreApplication::translate("TopNavigator", "Form", nullptr));
        minimumButton->setText(QCoreApplication::translate("TopNavigator", "\342\200\224", nullptr));
        quitButton->setText(QCoreApplication::translate("TopNavigator", "\303\227", nullptr));
        logButton->setText(QCoreApplication::translate("TopNavigator", "\347\231\273 \345\275\225", nullptr));
        userNameButton->setText(QCoreApplication::translate("TopNavigator", "\347\224\250\346\210\267\345\220\215", nullptr));
        profileLabel->setText(QString());
        label->setText(QCoreApplication::translate("TopNavigator", "<html><head/><body><p><img src=\":/Navigator/nbg.png\"/></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TopNavigator: public Ui_TopNavigator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TOPNAVIGATOR_H
