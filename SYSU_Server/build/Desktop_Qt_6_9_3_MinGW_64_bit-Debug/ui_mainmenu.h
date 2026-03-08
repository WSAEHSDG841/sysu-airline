/********************************************************************************
** Form generated from reading UI file 'mainmenu.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINMENU_H
#define UI_MAINMENU_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainMenu
{
public:
    QLabel *label;
    QPushButton *addFlightBtn;
    QPushButton *searchFlightBtn;
    QPushButton *searchCityBtn;
    QPushButton *searchPortBtn;

    void setupUi(QWidget *MainMenu)
    {
        if (MainMenu->objectName().isEmpty())
            MainMenu->setObjectName("MainMenu");
        MainMenu->resize(1200, 500);
        MainMenu->setStyleSheet(QString::fromUtf8("background-color:transparent;"));
        label = new QLabel(MainMenu);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 1200, 500));
        label->setPixmap(QPixmap(QString::fromUtf8(":/image/MainBackground.png")));
        label->setScaledContents(true);
        addFlightBtn = new QPushButton(MainMenu);
        addFlightBtn->setObjectName("addFlightBtn");
        addFlightBtn->setGeometry(QRect(330, 120, 180, 60));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(22);
        addFlightBtn->setFont(font);
        addFlightBtn->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background: rgba(235, 253, 255, 204);\n"
"border: 2px solid rgb(154, 215, 250);\n"
"border-radius: 15px;\n"
"color: rgb(42, 74, 156)\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background: rgba(235, 253, 255, 230);\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background: rgba(235, 253, 255, 180);\n"
"}"));
        searchFlightBtn = new QPushButton(MainMenu);
        searchFlightBtn->setObjectName("searchFlightBtn");
        searchFlightBtn->setGeometry(QRect(320, 210, 180, 60));
        searchFlightBtn->setFont(font);
        searchFlightBtn->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background: rgba(235, 253, 255, 204);\n"
"border: 2px solid rgb(154, 215, 250);\n"
"border-radius: 15px;\n"
"color: rgb(42, 74, 156)\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background: rgba(235, 253, 255, 230);\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background: rgba(235, 253, 255, 180);\n"
"}"));
        searchCityBtn = new QPushButton(MainMenu);
        searchCityBtn->setObjectName("searchCityBtn");
        searchCityBtn->setGeometry(QRect(320, 300, 180, 60));
        searchCityBtn->setFont(font);
        searchCityBtn->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background: rgba(235, 253, 255, 204);\n"
"border: 2px solid rgb(154, 215, 250);\n"
"border-radius: 15px;\n"
"color: rgb(42, 74, 156)\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background: rgba(235, 253, 255, 230);\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background: rgba(235, 253, 255, 180);\n"
"}"));
        searchPortBtn = new QPushButton(MainMenu);
        searchPortBtn->setObjectName("searchPortBtn");
        searchPortBtn->setGeometry(QRect(320, 400, 180, 60));
        searchPortBtn->setFont(font);
        searchPortBtn->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background: rgba(235, 253, 255, 204);\n"
"border: 2px solid rgb(154, 215, 250);\n"
"border-radius: 15px;\n"
"color: rgb(42, 74, 156)\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background: rgba(235, 253, 255, 230);\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background: rgba(235, 253, 255, 180);\n"
"}"));
        searchPortBtn->raise();
        searchCityBtn->raise();
        searchFlightBtn->raise();
        addFlightBtn->raise();
        label->raise();

        retranslateUi(MainMenu);

        QMetaObject::connectSlotsByName(MainMenu);
    } // setupUi

    void retranslateUi(QWidget *MainMenu)
    {
        MainMenu->setWindowTitle(QCoreApplication::translate("MainMenu", "Form", nullptr));
        label->setText(QString());
        addFlightBtn->setText(QCoreApplication::translate("MainMenu", "\346\267\273\345\212\240\350\210\252\347\217\255", nullptr));
        searchFlightBtn->setText(QCoreApplication::translate("MainMenu", "\350\210\252\347\217\255\346\237\245\350\257\242", nullptr));
        searchCityBtn->setText(QCoreApplication::translate("MainMenu", "\345\237\216\345\270\202\346\237\245\350\257\242", nullptr));
        searchPortBtn->setText(QCoreApplication::translate("MainMenu", "\346\234\272\345\234\272\346\237\245\350\257\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainMenu: public Ui_MainMenu {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINMENU_H
