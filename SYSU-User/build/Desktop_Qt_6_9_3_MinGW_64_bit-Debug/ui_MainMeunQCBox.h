/********************************************************************************
** Form generated from reading UI file 'MainMeunQCBox.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINMEUNQCBOX_H
#define UI_MAINMEUNQCBOX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainMeunQCBox
{
public:
    QLabel *background;
    QLabel *buyTicket;
    QPushButton *query;
    QPushButton *swapPlace;
    QWidget *horizontalWidget;
    QHBoxLayout *horizontalLayout;
    QLabel *timeTitle;
    QComboBox *yearChoose;
    QLabel *year;
    QComboBox *monthChoose;
    QLabel *month;
    QComboBox *dayChoose;
    QLabel *day;
    QWidget *horizontalWidget_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *depature;
    QComboBox *depatureChoose;
    QWidget *horizontalWidget_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *destination;
    QComboBox *destinationChoose;

    void setupUi(QWidget *MainMeunQCBox)
    {
        if (MainMeunQCBox->objectName().isEmpty())
            MainMeunQCBox->setObjectName("MainMeunQCBox");
        MainMeunQCBox->resize(500, 230);
        background = new QLabel(MainMeunQCBox);
        background->setObjectName("background");
        background->setGeometry(QRect(0, 0, 500, 230));
        background->setStyleSheet(QString::fromUtf8("	background: rgbrgb(255, 255, 255);\n"
"	border-radius: 20px;\n"
"	border: 3px solid rgb(0, 120, 0);"));
        buyTicket = new QLabel(MainMeunQCBox);
        buyTicket->setObjectName("buyTicket");
        buyTicket->setGeometry(QRect(110, 10, 276, 61));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(17);
        buyTicket->setFont(font);
        buyTicket->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);\n"
"background-color:transparent;"));
        buyTicket->setAlignment(Qt::AlignmentFlag::AlignCenter);
        query = new QPushButton(MainMeunQCBox);
        query->setObjectName("query");
        query->setGeometry(QRect(370, 170, 111, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(15);
        font1.setBold(false);
        font1.setItalic(false);
        query->setFont(font1);
        query->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"background: rgb(0, 120, 0);\n"
"border: 0px;\n"
"border-radius: 10px;\n"
"color: rgb(242, 255, 235);\n"
"font: 15pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background:rgb(85, 170, 0);\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background: rgb(14, 126, 12);\n"
"}\n"
""));
        query->setFlat(true);
        swapPlace = new QPushButton(MainMeunQCBox);
        swapPlace->setObjectName("swapPlace");
        swapPlace->setGeometry(QRect(218, 68, 61, 31));
        swapPlace->setStyleSheet(QString::fromUtf8("border-image: url(:/MainMeunQCBox/swap.png);\n"
"background-color:transparent;"));
        swapPlace->setFlat(true);
        horizontalWidget = new QWidget(MainMeunQCBox);
        horizontalWidget->setObjectName("horizontalWidget");
        horizontalWidget->setGeometry(QRect(20, 110, 411, 61));
        horizontalWidget->setStyleSheet(QString::fromUtf8("background-color:transparent;"));
        horizontalLayout = new QHBoxLayout(horizontalWidget);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName("horizontalLayout");
        timeTitle = new QLabel(horizontalWidget);
        timeTitle->setObjectName("timeTitle");
        timeTitle->setMinimumSize(QSize(100, 40));
        timeTitle->setMaximumSize(QSize(100, 41));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(15);
        timeTitle->setFont(font2);
        timeTitle->setStyleSheet(QString::fromUtf8("background-color:transparent;"));

        horizontalLayout->addWidget(timeTitle);

        yearChoose = new QComboBox(horizontalWidget);
        yearChoose->setObjectName("yearChoose");
        yearChoose->setMinimumSize(QSize(80, 40));
        yearChoose->setMaximumSize(QSize(100, 40));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(18);
        font3.setBold(false);
        font3.setItalic(false);
        yearChoose->setFont(font3);
        yearChoose->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"background-color:transparent;\n"
"color:rgb(0, 0, 0);\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border:0px;\n"
"padding: 5px;\n"
"} \n"
"\n"
"QComboBox QAbstractItemView{\n"
"background:rgb(232, 253, 236);\n"
"border:0px;\n"
"color:rgb(0, 0, 0);\n"
"border-radius:0px 0px 5px 5px;\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"outline: 0px; \n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item{\n"
"background-color:rgb(232, 253, 236);\n"
"padding: 5px;\n"
"}\n"
"QComboBox QAbstractItemView::item:hover{ \n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected{\n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"\n"
"QComboBox QScrollBar{\n"
"background-color:rgb(209, 251, 212)\n"
"}\n"
"QComboBox QScrollBar::handle{\n"
"background-color:rgb(183, 246, 177);\n"
"min-height: 40px;\n"
"}\n"
""));
        yearChoose->setMaxVisibleItems(5);

        horizontalLayout->addWidget(yearChoose);

        year = new QLabel(horizontalWidget);
        year->setObjectName("year");
        year->setMinimumSize(QSize(30, 40));
        year->setMaximumSize(QSize(30, 40));
        year->setFont(font2);
        year->setStyleSheet(QString::fromUtf8("background-color:transparent;"));

        horizontalLayout->addWidget(year);

        monthChoose = new QComboBox(horizontalWidget);
        monthChoose->setObjectName("monthChoose");
        monthChoose->setMaximumSize(QSize(75, 40));
        monthChoose->setFont(font3);
        monthChoose->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"background-color:transparent;\n"
"color:rgb(0, 0, 0);\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border:0px;\n"
"padding: 5px;\n"
"} \n"
"\n"
"QComboBox QAbstractItemView{\n"
"background:rgb(232, 253, 236);\n"
"border:0px;\n"
"color:rgb(0, 0, 0);\n"
"border-radius:0px 0px 5px 5px;\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"outline: 0px; \n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item{\n"
"background-color:rgb(232, 253, 236);\n"
"padding: 5px;\n"
"}\n"
"QComboBox QAbstractItemView::item:hover{ \n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected{\n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"\n"
"QComboBox QScrollBar{\n"
"background-color:rgb(209, 251, 212)\n"
"}\n"
"QComboBox QScrollBar::handle{\n"
"background-color:rgb(183, 246, 177);\n"
"min-height: 40px;\n"
"}\n"
""));
        monthChoose->setMaxVisibleItems(5);

        horizontalLayout->addWidget(monthChoose);

        month = new QLabel(horizontalWidget);
        month->setObjectName("month");
        month->setMaximumSize(QSize(30, 40));
        month->setFont(font2);
        month->setStyleSheet(QString::fromUtf8("background-color:transparent;"));

        horizontalLayout->addWidget(month);

        dayChoose = new QComboBox(horizontalWidget);
        dayChoose->setObjectName("dayChoose");
        dayChoose->setMaximumSize(QSize(75, 40));
        dayChoose->setFont(font3);
        dayChoose->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"background-color:transparent;\n"
"color:rgb(0, 0, 0);\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border:0px;\n"
"padding: 5px;\n"
"} \n"
"\n"
"QComboBox QAbstractItemView{\n"
"background:rgb(232, 253, 236);\n"
"border:0px;\n"
"color:rgb(0, 0, 0);\n"
"border-radius:0px 0px 5px 5px;\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"outline: 0px; \n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item{\n"
"background-color:rgb(232, 253, 236);\n"
"padding: 5px;\n"
"}\n"
"QComboBox QAbstractItemView::item:hover{ \n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected{\n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"\n"
"QComboBox QScrollBar{\n"
"background-color:rgb(209, 251, 212)\n"
"}\n"
"QComboBox QScrollBar::handle{\n"
"background-color:rgb(183, 246, 177);\n"
"min-height: 40px;\n"
"}\n"
""));
        dayChoose->setMaxVisibleItems(5);

        horizontalLayout->addWidget(dayChoose);

        day = new QLabel(horizontalWidget);
        day->setObjectName("day");
        day->setMaximumSize(QSize(30, 40));
        day->setFont(font2);
        day->setStyleSheet(QString::fromUtf8("background-color:transparent;"));

        horizontalLayout->addWidget(day);

        horizontalWidget_2 = new QWidget(MainMeunQCBox);
        horizontalWidget_2->setObjectName("horizontalWidget_2");
        horizontalWidget_2->setGeometry(QRect(20, 50, 171, 61));
        horizontalWidget_2->setStyleSheet(QString::fromUtf8("background-color:transparent;"));
        horizontalLayout_2 = new QHBoxLayout(horizontalWidget_2);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        depature = new QLabel(horizontalWidget_2);
        depature->setObjectName("depature");
        depature->setMaximumSize(QSize(90, 40));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(16);
        depature->setFont(font4);
        depature->setStyleSheet(QString::fromUtf8("background-color:transparent;"));

        horizontalLayout_2->addWidget(depature);

        depatureChoose = new QComboBox(horizontalWidget_2);
        depatureChoose->setObjectName("depatureChoose");
        depatureChoose->setMaximumSize(QSize(150, 40));
        depatureChoose->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"background-color:transparent;\n"
"color:rgb(0, 0, 0);\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border:0px;\n"
"padding: 5px;\n"
"} \n"
"\n"
"QComboBox QAbstractItemView{\n"
"background:rgb(232, 253, 236);\n"
"border:0px;\n"
"color:rgb(0, 0, 0);\n"
"border-radius:0px 0px 5px 5px;\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"outline: 0px; \n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item{\n"
"background-color:rgb(232, 253, 236);\n"
"padding: 5px;\n"
"}\n"
"QComboBox QAbstractItemView::item:hover{ \n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected{\n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"\n"
"QComboBox QScrollBar{\n"
"background-color:rgb(209, 251, 212)\n"
"}\n"
"QComboBox QScrollBar::handle{\n"
"background-color:rgb(183, 246, 177);\n"
"min-height: 40px;\n"
"}\n"
""));
        depatureChoose->setEditable(false);
        depatureChoose->setMaxVisibleItems(5);

        horizontalLayout_2->addWidget(depatureChoose);

        horizontalWidget_3 = new QWidget(MainMeunQCBox);
        horizontalWidget_3->setObjectName("horizontalWidget_3");
        horizontalWidget_3->setGeometry(QRect(300, 50, 171, 61));
        horizontalWidget_3->setStyleSheet(QString::fromUtf8("background-color:transparent;"));
        horizontalLayout_3 = new QHBoxLayout(horizontalWidget_3);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        destination = new QLabel(horizontalWidget_3);
        destination->setObjectName("destination");
        destination->setMaximumSize(QSize(90, 40));
        destination->setFont(font4);
        destination->setStyleSheet(QString::fromUtf8("background-color:transparent;"));

        horizontalLayout_3->addWidget(destination);

        destinationChoose = new QComboBox(horizontalWidget_3);
        destinationChoose->setObjectName("destinationChoose");
        destinationChoose->setMaximumSize(QSize(150, 40));
        destinationChoose->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"background-color:transparent;\n"
"color:rgb(0, 0, 0);\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border:0px;\n"
"padding: 5px;\n"
"} \n"
"\n"
"QComboBox QAbstractItemView{\n"
"background:rgb(232, 253, 236);\n"
"border:0px;\n"
"color:rgb(0, 0, 0);\n"
"border-radius:0px 0px 5px 5px;\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"outline: 0px; \n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item{\n"
"background-color:rgb(232, 253, 236);\n"
"padding: 5px;\n"
"}\n"
"QComboBox QAbstractItemView::item:hover{ \n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected{\n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"\n"
"QComboBox QScrollBar{\n"
"background-color:rgb(209, 251, 212)\n"
"}\n"
"QComboBox QScrollBar::handle{\n"
"background-color:rgb(183, 246, 177);\n"
"min-height: 40px;\n"
"}\n"
""));
        destinationChoose->setMaxVisibleItems(5);

        horizontalLayout_3->addWidget(destinationChoose);


        retranslateUi(MainMeunQCBox);

        QMetaObject::connectSlotsByName(MainMeunQCBox);
    } // setupUi

    void retranslateUi(QWidget *MainMeunQCBox)
    {
        MainMeunQCBox->setWindowTitle(QCoreApplication::translate("MainMeunQCBox", "Form", nullptr));
        background->setText(QString());
        buyTicket->setText(QCoreApplication::translate("MainMeunQCBox", "\346\234\272    \347\245\250    \351\242\204    \350\256\242", nullptr));
        query->setText(QCoreApplication::translate("MainMeunQCBox", "\346\237\245  \350\257\242", nullptr));
        swapPlace->setText(QString());
        timeTitle->setText(QCoreApplication::translate("MainMeunQCBox", "\345\207\272\345\217\221\346\227\245\346\234\237\357\274\232", nullptr));
        year->setText(QCoreApplication::translate("MainMeunQCBox", "\345\271\264", nullptr));
        month->setText(QCoreApplication::translate("MainMeunQCBox", "\346\234\210", nullptr));
        day->setText(QCoreApplication::translate("MainMeunQCBox", "\346\227\245", nullptr));
        depature->setText(QCoreApplication::translate("MainMeunQCBox", "\345\207\272\345\217\221\345\234\260\357\274\232", nullptr));
        destination->setText(QCoreApplication::translate("MainMeunQCBox", "\347\233\256\347\232\204\345\234\260\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainMeunQCBox: public Ui_MainMeunQCBox {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINMEUNQCBOX_H
