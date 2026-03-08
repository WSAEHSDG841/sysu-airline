/********************************************************************************
** Form generated from reading UI file 'SearchCity.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SEARCHCITY_H
#define UI_SEARCHCITY_H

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

class Ui_SearchCity
{
public:
    QLabel *D2Dbg;
    QWidget *verticalLayoutWidget_3;
    QVBoxLayout *verticalLayout_3;
    QLabel *destination;
    QComboBox *destinationChoose;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLabel *depature;
    QComboBox *depatureChoose;
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *SortByTime;
    QPushButton *SortByPrice;
    QScrollArea *scrollArea;
    QWidget *ticketInfoSHow;
    QVBoxLayout *ticketShow;
    QLabel *updateTime;
    QLabel *Datebg;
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
    QPushButton *swapPlace;
    QPushButton *query;

    void setupUi(QWidget *SearchCity)
    {
        if (SearchCity->objectName().isEmpty())
            SearchCity->setObjectName("SearchCity");
        SearchCity->resize(1200, 500);
        D2Dbg = new QLabel(SearchCity);
        D2Dbg->setObjectName("D2Dbg");
        D2Dbg->setGeometry(QRect(30, 10, 480, 100));
        D2Dbg->setMaximumSize(QSize(480, 100));
        D2Dbg->setStyleSheet(QString::fromUtf8(""));
        verticalLayoutWidget_3 = new QWidget(SearchCity);
        verticalLayoutWidget_3->setObjectName("verticalLayoutWidget_3");
        verticalLayoutWidget_3->setGeometry(QRect(299, 20, 201, 80));
        verticalLayout_3 = new QVBoxLayout(verticalLayoutWidget_3);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        destination = new QLabel(verticalLayoutWidget_3);
        destination->setObjectName("destination");
        destination->setMaximumSize(QSize(90, 30));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(12);
        destination->setFont(font);
        destination->setStyleSheet(QString::fromUtf8("color:rgb(0, 71, 35);"));

        verticalLayout_3->addWidget(destination);

        destinationChoose = new QComboBox(verticalLayoutWidget_3);
        destinationChoose->setObjectName("destinationChoose");
        destinationChoose->setMaximumSize(QSize(200, 40));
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

        verticalLayoutWidget_2 = new QWidget(SearchCity);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(40, 20, 211, 80));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        depature = new QLabel(verticalLayoutWidget_2);
        depature->setObjectName("depature");
        depature->setMaximumSize(QSize(90, 30));
        depature->setFont(font);
        depature->setStyleSheet(QString::fromUtf8("color:rgb(0, 71, 35);"));

        verticalLayout_2->addWidget(depature);

        depatureChoose = new QComboBox(verticalLayoutWidget_2);
        depatureChoose->setObjectName("depatureChoose");
        depatureChoose->setMaximumSize(QSize(200, 40));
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

        horizontalLayoutWidget_2 = new QWidget(SearchCity);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(50, 119, 301, 61));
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
        SortByTime->setStyleSheet(QString::fromUtf8("color:rgb(0, 71, 35);"));
        SortByTime->setFlat(true);

        horizontalLayout_2->addWidget(SortByTime);

        SortByPrice = new QPushButton(horizontalLayoutWidget_2);
        SortByPrice->setObjectName("SortByPrice");
        SortByPrice->setMaximumSize(QSize(220, 50));
        SortByPrice->setFont(font1);
        SortByPrice->setStyleSheet(QString::fromUtf8("color:rgb(0, 71, 35);"));
        SortByPrice->setFlat(true);

        horizontalLayout_2->addWidget(SortByPrice);

        scrollArea = new QScrollArea(SearchCity);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(50, 179, 1100, 361));
        scrollArea->setStyleSheet(QString::fromUtf8("QScrollArea QScrollBar:vertical{\n"
"background-color:rgb(226, 255, 231);\n"
"}\n"
"QScrollArea QScrollBar::handle:vertical{\n"
"background-color:rgb(155, 250, 153);\n"
"min-height: 200px;\n"
"}\n"
"\n"
"QScrollArea{\n"
"background-color:#ffffff;\n"
"border:0px;\n"
"}"));
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAsNeeded);
        scrollArea->setWidgetResizable(true);
        scrollArea->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        ticketInfoSHow = new QWidget();
        ticketInfoSHow->setObjectName("ticketInfoSHow");
        ticketInfoSHow->setGeometry(QRect(0, 0, 900, 361));
        ticketInfoSHow->setStyleSheet(QString::fromUtf8("\n"
"background-color:transparent;\n"
""));
        ticketShow = new QVBoxLayout(ticketInfoSHow);
        ticketShow->setSpacing(20);
        ticketShow->setObjectName("ticketShow");
        ticketShow->setSizeConstraint(QLayout::SizeConstraint::SetMinAndMaxSize);
        ticketShow->setContentsMargins(0, 10, 0, 10);
        scrollArea->setWidget(ticketInfoSHow);
        updateTime = new QLabel(SearchCity);
        updateTime->setObjectName("updateTime");
        updateTime->setGeometry(QRect(790, 130, 211, 41));
        updateTime->setFont(font);
        updateTime->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"background:rgb(255,255,255,0);"));
        updateTime->setFrameShape(QFrame::Shape::NoFrame);
        updateTime->setOpenExternalLinks(false);
        Datebg = new QLabel(SearchCity);
        Datebg->setObjectName("Datebg");
        Datebg->setGeometry(QRect(800, 10, 360, 100));
        Datebg->setMaximumSize(QSize(360, 100));
        Datebg->setStyleSheet(QString::fromUtf8(""));
        verticalLayoutWidget = new QWidget(SearchCity);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(810, 10, 336, 101));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        timeTitle = new QLabel(verticalLayoutWidget);
        timeTitle->setObjectName("timeTitle");
        timeTitle->setMinimumSize(QSize(100, 30));
        timeTitle->setMaximumSize(QSize(100, 30));
        timeTitle->setFont(font);
        timeTitle->setStyleSheet(QString::fromUtf8("color:rgb(0, 71, 35);"));

        verticalLayout->addWidget(timeTitle);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        yearChoose = new QComboBox(verticalLayoutWidget);
        yearChoose->setObjectName("yearChoose");
        yearChoose->setMinimumSize(QSize(100, 40));
        yearChoose->setMaximumSize(QSize(100, 40));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(18);
        font2.setBold(false);
        font2.setItalic(false);
        yearChoose->setFont(font2);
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
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(15);
        year->setFont(font3);
        year->setStyleSheet(QString::fromUtf8("color:rgb(0, 71, 35);"));

        horizontalLayout_3->addWidget(year);

        monthChoose = new QComboBox(verticalLayoutWidget);
        monthChoose->setObjectName("monthChoose");
        monthChoose->setMaximumSize(QSize(75, 40));
        monthChoose->setFont(font2);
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
        month->setFont(font3);
        month->setStyleSheet(QString::fromUtf8("color:rgb(0, 71, 35);"));

        horizontalLayout_3->addWidget(month);

        dayChoose = new QComboBox(verticalLayoutWidget);
        dayChoose->setObjectName("dayChoose");
        dayChoose->setMaximumSize(QSize(75, 40));
        dayChoose->setFont(font2);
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
        day->setFont(font3);
        day->setStyleSheet(QString::fromUtf8("color:rgb(0, 71, 35);"));

        horizontalLayout_3->addWidget(day);


        verticalLayout->addLayout(horizontalLayout_3);

        swapPlace = new QPushButton(SearchCity);
        swapPlace->setObjectName("swapPlace");
        swapPlace->setGeometry(QRect(250, 50, 41, 31));
        swapPlace->setStyleSheet(QString::fromUtf8("border-image: url(:/icon/SwapArrow.png);\n"
""));
        swapPlace->setFlat(true);
        query = new QPushButton(SearchCity);
        query->setObjectName("query");
        query->setGeometry(QRect(1010, 120, 120, 50));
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
        Datebg->raise();
        D2Dbg->raise();
        verticalLayoutWidget_3->raise();
        verticalLayoutWidget_2->raise();
        horizontalLayoutWidget_2->raise();
        scrollArea->raise();
        updateTime->raise();
        verticalLayoutWidget->raise();
        swapPlace->raise();
        query->raise();

        retranslateUi(SearchCity);

        QMetaObject::connectSlotsByName(SearchCity);
    } // setupUi

    void retranslateUi(QWidget *SearchCity)
    {
        SearchCity->setWindowTitle(QCoreApplication::translate("SearchCity", "Form", nullptr));
        destination->setText(QCoreApplication::translate("SearchCity", "\347\233\256\347\232\204\345\234\260\357\274\232", nullptr));
        depature->setText(QCoreApplication::translate("SearchCity", "\345\207\272\345\217\221\345\234\260\357\274\232", nullptr));
        SortByTime->setText(QCoreApplication::translate("SearchCity", "\346\214\211\346\227\266\351\227\264\346\216\222\345\272\217", nullptr));
        SortByPrice->setText(QCoreApplication::translate("SearchCity", "\346\214\211\344\273\267\346\240\274\346\216\222\345\272\217", nullptr));
        updateTime->setText(QString());
        Datebg->setText(QString());
        timeTitle->setText(QCoreApplication::translate("SearchCity", "\345\207\272\345\217\221\346\227\245\346\234\237\357\274\232", nullptr));
        year->setText(QCoreApplication::translate("SearchCity", "\345\271\264", nullptr));
        month->setText(QCoreApplication::translate("SearchCity", "\346\234\210", nullptr));
        day->setText(QCoreApplication::translate("SearchCity", "\346\227\245", nullptr));
        swapPlace->setText(QString());
        query->setText(QCoreApplication::translate("SearchCity", "\346\237\245  \350\257\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SearchCity: public Ui_SearchCity {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SEARCHCITY_H
