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

QT_BEGIN_NAMESPACE

class Ui_TopNavigator
{
public:
    QPushButton *minimumButton;
    QPushButton *quitButton;
    QLabel *label;

    void setupUi(QWidget *TopNavigator)
    {
        if (TopNavigator->objectName().isEmpty())
            TopNavigator->setObjectName("TopNavigator");
        TopNavigator->resize(1200, 100);
        TopNavigator->setStyleSheet(QString::fromUtf8("background: rgb(0, 71, 35);"));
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
        quitButton->setGeometry(QRect(1110, 25, 50, 50));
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
        label = new QLabel(TopNavigator);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 1200, 100));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(14);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("color: #888888;"));
        label->raise();
        minimumButton->raise();
        quitButton->raise();

        retranslateUi(TopNavigator);

        QMetaObject::connectSlotsByName(TopNavigator);
    } // setupUi

    void retranslateUi(QWidget *TopNavigator)
    {
        TopNavigator->setWindowTitle(QCoreApplication::translate("TopNavigator", "Form", nullptr));
        minimumButton->setText(QCoreApplication::translate("TopNavigator", "\342\200\224", nullptr));
        quitButton->setText(QCoreApplication::translate("TopNavigator", "\303\227", nullptr));
        label->setText(QCoreApplication::translate("TopNavigator", "     \350\210\252\347\272\277\351\232\217\345\277\203\351\200\211\357\274\214\350\256\242\345\215\225\345\215\263\345\210\273\346\230\276\343\200\202\346\270\251\346\203\205\344\274\264\346\227\205\351\200\224\357\274\214\344\276\277\346\215\267\346\232\226\345\256\242\345\277\203\343\200\202", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TopNavigator: public Ui_TopNavigator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TOPNAVIGATOR_H
