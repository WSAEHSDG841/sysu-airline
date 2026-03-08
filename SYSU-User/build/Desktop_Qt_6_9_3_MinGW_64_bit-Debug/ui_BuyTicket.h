/********************************************************************************
** Form generated from reading UI file 'BuyTicket.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BUYTICKET_H
#define UI_BUYTICKET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_BuyTicket
{
public:
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *SortByTime;
    QPushButton *SortByPrice;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *timeTitle;
    QHBoxLayout *horizontalLayout_3;
    QComboBox *yearChoose;
    QLabel *year;
    QComboBox *monthChoose;
    QLabel *month;
    QComboBox *dayChoose;
    QLabel *day;
    QLabel *Datebg;
    QLabel *D2Dbg;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLabel *depature;
    QComboBox *depatureChoose;
    QPushButton *swapPlace;
    QWidget *verticalLayoutWidget_3;
    QVBoxLayout *verticalLayout_3;
    QLabel *destination;
    QComboBox *destinationChoose;
    QPushButton *query;
    QLabel *updateTime;
    QScrollArea *scrollArea;
    QWidget *ticketInfoSHow;
    QWidget *verticalLayoutWidget_4;
    QVBoxLayout *ticketShow;

    void setupUi(QWidget *BuyTicket)
    {
        if (BuyTicket->objectName().isEmpty())
            BuyTicket->setObjectName("BuyTicket");
        BuyTicket->resize(1200, 500);
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(18);
        BuyTicket->setFont(font);
        horizontalLayoutWidget_2 = new QWidget(BuyTicket);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(110, 150, 261, 51));
        horizontalLayout_2 = new QHBoxLayout(horizontalLayoutWidget_2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        SortByTime = new QPushButton(horizontalLayoutWidget_2);
        SortByTime->setObjectName("SortByTime");
        SortByTime->setMaximumSize(QSize(220, 50));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(14);
        SortByTime->setFont(font1);
        SortByTime->setFlat(true);

        horizontalLayout_2->addWidget(SortByTime);

        SortByPrice = new QPushButton(horizontalLayoutWidget_2);
        SortByPrice->setObjectName("SortByPrice");
        SortByPrice->setMaximumSize(QSize(220, 50));
        SortByPrice->setFont(font1);
        SortByPrice->setFlat(true);

        horizontalLayout_2->addWidget(SortByPrice);

        verticalLayoutWidget = new QWidget(BuyTicket);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(760, 29, 322, 80));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        timeTitle = new QLabel(verticalLayoutWidget);
        timeTitle->setObjectName("timeTitle");
        timeTitle->setMinimumSize(QSize(100, 30));
        timeTitle->setMaximumSize(QSize(100, 30));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(12);
        timeTitle->setFont(font2);
        timeTitle->setStyleSheet(QString::fromUtf8("     color:rgb(0, 120, 0);\n"
""));

        verticalLayout->addWidget(timeTitle);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        yearChoose = new QComboBox(verticalLayoutWidget);
        yearChoose->setObjectName("yearChoose");
        yearChoose->setMinimumSize(QSize(100, 40));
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

        horizontalLayout_3->addWidget(yearChoose);

        year = new QLabel(verticalLayoutWidget);
        year->setObjectName("year");
        year->setMinimumSize(QSize(30, 40));
        year->setMaximumSize(QSize(30, 40));
        year->setFont(font1);
        year->setStyleSheet(QString::fromUtf8("     color:rgb(0, 120, 0);\n"
""));

        horizontalLayout_3->addWidget(year);

        monthChoose = new QComboBox(verticalLayoutWidget);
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

        horizontalLayout_3->addWidget(monthChoose);

        month = new QLabel(verticalLayoutWidget);
        month->setObjectName("month");
        month->setMaximumSize(QSize(30, 40));
        month->setFont(font1);
        month->setStyleSheet(QString::fromUtf8("     color:rgb(0, 120, 0);\n"
""));

        horizontalLayout_3->addWidget(month);

        dayChoose = new QComboBox(verticalLayoutWidget);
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

        horizontalLayout_3->addWidget(dayChoose);

        day = new QLabel(verticalLayoutWidget);
        day->setObjectName("day");
        day->setMaximumSize(QSize(30, 40));
        day->setFont(font1);
        day->setStyleSheet(QString::fromUtf8("     color:rgb(0, 120, 0);\n"
""));

        horizontalLayout_3->addWidget(day);


        verticalLayout->addLayout(horizontalLayout_3);

        Datebg = new QLabel(BuyTicket);
        Datebg->setObjectName("Datebg");
        Datebg->setGeometry(QRect(740, 19, 360, 91));
        Datebg->setMaximumSize(QSize(360, 100));
        Datebg->setStyleSheet(QString::fromUtf8("     background: rgbrgb(255, 255, 255);\n"
"border-radius: 20px;\n"
"\n"
""));
        D2Dbg = new QLabel(BuyTicket);
        D2Dbg->setObjectName("D2Dbg");
        D2Dbg->setGeometry(QRect(110, 20, 360, 91));
        D2Dbg->setMaximumSize(QSize(480, 100));
        D2Dbg->setStyleSheet(QString::fromUtf8("     background: rgbrgb(255, 255, 255);\n"
"	border-radius: 20px;\n"
"	\n"
""));
        verticalLayoutWidget_2 = new QWidget(BuyTicket);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(130, 30, 114, 70));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        depature = new QLabel(verticalLayoutWidget_2);
        depature->setObjectName("depature");
        depature->setMaximumSize(QSize(90, 30));
        depature->setFont(font2);
        depature->setStyleSheet(QString::fromUtf8("     color:rgb(0, 120, 0);\n"
""));

        verticalLayout_2->addWidget(depature);

        depatureChoose = new QComboBox(verticalLayoutWidget_2);
        depatureChoose->setObjectName("depatureChoose");
        depatureChoose->setMaximumSize(QSize(200, 40));
        depatureChoose->setFont(font3);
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
        depatureChoose->setEditable(true);
        depatureChoose->setMaxVisibleItems(5);

        verticalLayout_2->addWidget(depatureChoose);

        swapPlace = new QPushButton(BuyTicket);
        swapPlace->setObjectName("swapPlace");
        swapPlace->setGeometry(QRect(265, 65, 51, 31));
        swapPlace->setStyleSheet(QString::fromUtf8("border-image: url(:/MainMeunQCBox/swap.png);"));
        swapPlace->setFlat(true);
        verticalLayoutWidget_3 = new QWidget(BuyTicket);
        verticalLayoutWidget_3->setObjectName("verticalLayoutWidget_3");
        verticalLayoutWidget_3->setGeometry(QRect(340, 30, 114, 70));
        verticalLayout_3 = new QVBoxLayout(verticalLayoutWidget_3);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        destination = new QLabel(verticalLayoutWidget_3);
        destination->setObjectName("destination");
        destination->setMaximumSize(QSize(90, 30));
        destination->setFont(font2);
        destination->setStyleSheet(QString::fromUtf8("     color:rgb(0, 120, 0);\n"
""));

        verticalLayout_3->addWidget(destination);

        destinationChoose = new QComboBox(verticalLayoutWidget_3);
        destinationChoose->setObjectName("destinationChoose");
        destinationChoose->setMaximumSize(QSize(200, 40));
        destinationChoose->setFont(font3);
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
        destinationChoose->setEditable(true);
        destinationChoose->setMaxVisibleItems(5);

        verticalLayout_3->addWidget(destinationChoose);

        query = new QPushButton(BuyTicket);
        query->setObjectName("query");
        query->setGeometry(QRect(950, 130, 131, 51));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(14);
        font4.setBold(false);
        font4.setItalic(false);
        query->setFont(font4);
        query->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"background: rgb(12, 85, 9);\n"
"border: 0px;\n"
"border-radius: 10px;\n"
"color: rgb(255, 255, 255);\n"
"font: 14pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"background: rgb(248, 255, 235);\n"
"color: rgb(12, 85, 9);\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"background: rgb(14, 126, 12);\n"
"}\n"
""));
        query->setFlat(true);
        updateTime = new QLabel(BuyTicket);
        updateTime->setObjectName("updateTime");
        updateTime->setGeometry(QRect(730, 130, 211, 41));
        updateTime->setFont(font2);
        updateTime->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"background:rgb(255,255,255,0);"));
        updateTime->setFrameShape(QFrame::Shape::NoFrame);
        updateTime->setAlignment(Qt::AlignmentFlag::AlignCenter);
        updateTime->setOpenExternalLinks(false);
        scrollArea = new QScrollArea(BuyTicket);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(110, 200, 1000, 301));
        scrollArea->setStyleSheet(QString::fromUtf8("QScrollArea QScrollBar:vertical{\n"
"background-color:rgb(253, 236, 238);\n"
"}\n"
"QScrollArea QScrollBar::handle:vertical{\n"
"background-color:rgb(255, 147, 167);\n"
"min-height: 200px;\n"
"}\n"
"\n"
"QScrollArea{\n"
"background-color:#ffffff;\n"
"}"));
        scrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOn);
        scrollArea->setWidgetResizable(true);
        scrollArea->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        ticketInfoSHow = new QWidget();
        ticketInfoSHow->setObjectName("ticketInfoSHow");
        ticketInfoSHow->setGeometry(QRect(0, 0, 998, 282));
        ticketInfoSHow->setStyleSheet(QString::fromUtf8("\n"
"background-color:transparent;\n"
""));
        verticalLayoutWidget_4 = new QWidget(ticketInfoSHow);
        verticalLayoutWidget_4->setObjectName("verticalLayoutWidget_4");
        verticalLayoutWidget_4->setGeometry(QRect(0, 0, 1001, 381));
        ticketShow = new QVBoxLayout(verticalLayoutWidget_4);
        ticketShow->setSpacing(20);
        ticketShow->setObjectName("ticketShow");
        ticketShow->setSizeConstraint(QLayout::SizeConstraint::SetMinAndMaxSize);
        ticketShow->setContentsMargins(0, 0, 0, 0);
        scrollArea->setWidget(ticketInfoSHow);
        Datebg->raise();
        horizontalLayoutWidget_2->raise();
        verticalLayoutWidget->raise();
        D2Dbg->raise();
        verticalLayoutWidget_2->raise();
        swapPlace->raise();
        verticalLayoutWidget_3->raise();
        query->raise();
        updateTime->raise();
        scrollArea->raise();

        retranslateUi(BuyTicket);

        QMetaObject::connectSlotsByName(BuyTicket);
    } // setupUi

    void retranslateUi(QWidget *BuyTicket)
    {
        BuyTicket->setWindowTitle(QCoreApplication::translate("BuyTicket", "Form", nullptr));
        SortByTime->setText(QCoreApplication::translate("BuyTicket", "\346\214\211\346\227\266\351\227\264\346\216\222\345\272\217", nullptr));
        SortByPrice->setText(QCoreApplication::translate("BuyTicket", "\346\214\211\344\273\267\346\240\274\346\216\222\345\272\217", nullptr));
        timeTitle->setText(QCoreApplication::translate("BuyTicket", "\345\207\272\345\217\221\346\227\245\346\234\237\357\274\232", nullptr));
        year->setText(QCoreApplication::translate("BuyTicket", "\345\271\264", nullptr));
        month->setText(QCoreApplication::translate("BuyTicket", "\346\234\210", nullptr));
        day->setText(QCoreApplication::translate("BuyTicket", "\346\227\245", nullptr));
        Datebg->setText(QString());
        depature->setText(QCoreApplication::translate("BuyTicket", "\345\207\272\345\217\221\345\234\260\357\274\232", nullptr));
        swapPlace->setText(QString());
        destination->setText(QCoreApplication::translate("BuyTicket", "\347\233\256\347\232\204\345\234\260\357\274\232", nullptr));
        query->setText(QCoreApplication::translate("BuyTicket", "\346\237\245  \350\257\242", nullptr));
        updateTime->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class BuyTicket: public Ui_BuyTicket {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BUYTICKET_H
