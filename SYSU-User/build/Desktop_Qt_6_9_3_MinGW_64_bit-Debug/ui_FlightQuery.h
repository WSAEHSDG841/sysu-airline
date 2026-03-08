/********************************************************************************
** Form generated from reading UI file 'FlightQuery.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FLIGHTQUERY_H
#define UI_FLIGHTQUERY_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FlightQuery
{
public:
    QLabel *inputPrompt;
    QLineEdit *queryNO;
    QPushButton *query;
    QScrollArea *scrollArea;
    QWidget *ticketInfoSHow;
    QVBoxLayout *ticketShow;

    void setupUi(QWidget *FlightQuery)
    {
        if (FlightQuery->objectName().isEmpty())
            FlightQuery->setObjectName("FlightQuery");
        FlightQuery->resize(1200, 500);
        inputPrompt = new QLabel(FlightQuery);
        inputPrompt->setObjectName("inputPrompt");
        inputPrompt->setGeometry(QRect(170, 20, 171, 61));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(18);
        inputPrompt->setFont(font);
        queryNO = new QLineEdit(FlightQuery);
        queryNO->setObjectName("queryNO");
        queryNO->setGeometry(QRect(370, 30, 501, 41));
        queryNO->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"     background: rgbrgb(255, 255, 255);\n"
"	border-radius: 10px;\n"
"	border: 3px solid rgb(0, 120, 0);\n"
"font: 14pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"padding: 5px;\n"
"}"));
        query = new QPushButton(FlightQuery);
        query->setObjectName("query");
        query->setGeometry(QRect(950, 30, 101, 41));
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
        scrollArea = new QScrollArea(FlightQuery);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(150, 110, 900, 391));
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
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        scrollArea->setWidgetResizable(true);
        scrollArea->setAlignment(Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignTop);
        ticketInfoSHow = new QWidget();
        ticketInfoSHow->setObjectName("ticketInfoSHow");
        ticketInfoSHow->setGeometry(QRect(0, 0, 900, 391));
        ticketInfoSHow->setStyleSheet(QString::fromUtf8("\n"
"background-color:transparent;\n"
""));
        ticketShow = new QVBoxLayout(ticketInfoSHow);
        ticketShow->setSpacing(20);
        ticketShow->setObjectName("ticketShow");
        ticketShow->setSizeConstraint(QLayout::SizeConstraint::SetMinAndMaxSize);
        ticketShow->setContentsMargins(0, 10, 0, 10);
        scrollArea->setWidget(ticketInfoSHow);

        retranslateUi(FlightQuery);

        QMetaObject::connectSlotsByName(FlightQuery);
    } // setupUi

    void retranslateUi(QWidget *FlightQuery)
    {
        FlightQuery->setWindowTitle(QCoreApplication::translate("FlightQuery", "Form", nullptr));
        inputPrompt->setText(QCoreApplication::translate("FlightQuery", "\350\257\267\350\276\223\345\205\245\350\210\252\347\217\255\345\217\267\357\274\232", nullptr));
        queryNO->setPlaceholderText(QCoreApplication::translate("FlightQuery", "\350\257\267\350\276\223\345\205\245\350\210\252\347\217\255\345\217\267\357\274\214\344\276\213\345\246\202SC5726", nullptr));
        query->setText(QCoreApplication::translate("FlightQuery", "\346\237\245    \350\257\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FlightQuery: public Ui_FlightQuery {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FLIGHTQUERY_H
