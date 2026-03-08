/********************************************************************************
** Form generated from reading UI file 'SearchFlight.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SEARCHFLIGHT_H
#define UI_SEARCHFLIGHT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SearchFlight
{
public:
    QPushButton *query;
    QScrollArea *scrollArea;
    QWidget *ticketInfoSHow;
    QWidget *verticalLayoutWidget_4;
    QVBoxLayout *ticketShow;
    QLineEdit *queryNO;
    QLabel *inputPrompt;

    void setupUi(QWidget *SearchFlight)
    {
        if (SearchFlight->objectName().isEmpty())
            SearchFlight->setObjectName("SearchFlight");
        SearchFlight->resize(1200, 500);
        query = new QPushButton(SearchFlight);
        query->setObjectName("query");
        query->setGeometry(QRect(1000, 30, 101, 41));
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
        scrollArea = new QScrollArea(SearchFlight);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(50, 120, 1100, 380));
        scrollArea->setStyleSheet(QString::fromUtf8("QScrollArea QScrollBar:vertical{\n"
"background-color:rgbrgb(226, 255, 231);\n"
"}\n"
"QScrollArea QScrollBar::handle:vertical{\n"
"background-color:rgbrgb(155, 250, 153);\n"
"min-height: 200px;\n"
"}\n"
"\n"
"QScrollArea{\n"
"background-color:#ffffff;\n"
"border:0px;\n"
"}"));
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAsNeeded);
        scrollArea->setWidgetResizable(true);
        scrollArea->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignTop);
        ticketInfoSHow = new QWidget();
        ticketInfoSHow->setObjectName("ticketInfoSHow");
        ticketInfoSHow->setGeometry(QRect(0, 0, 1100, 380));
        ticketInfoSHow->setStyleSheet(QString::fromUtf8("\n"
"background-color:transparent;\n"
""));
        verticalLayoutWidget_4 = new QWidget(ticketInfoSHow);
        verticalLayoutWidget_4->setObjectName("verticalLayoutWidget_4");
        verticalLayoutWidget_4->setGeometry(QRect(0, 0, 1101, 461));
        ticketShow = new QVBoxLayout(verticalLayoutWidget_4);
        ticketShow->setSpacing(20);
        ticketShow->setObjectName("ticketShow");
        ticketShow->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        ticketShow->setContentsMargins(0, 0, 0, 0);
        scrollArea->setWidget(ticketInfoSHow);
        queryNO = new QLineEdit(SearchFlight);
        queryNO->setObjectName("queryNO");
        queryNO->setGeometry(QRect(280, 30, 661, 41));
        queryNO->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"background: rgb(85, 170, 127);\n"
"border: 2px solid rgb(0, 71, 35);\n"
"font: 14pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border-radius: 6px;\n"
"padding: 5px;\n"
"}"));
        inputPrompt = new QLabel(SearchFlight);
        inputPrompt->setObjectName("inputPrompt");
        inputPrompt->setGeometry(QRect(80, 20, 171, 61));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(18);
        inputPrompt->setFont(font);
        inputPrompt->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));

        retranslateUi(SearchFlight);

        QMetaObject::connectSlotsByName(SearchFlight);
    } // setupUi

    void retranslateUi(QWidget *SearchFlight)
    {
        SearchFlight->setWindowTitle(QCoreApplication::translate("SearchFlight", "Form", nullptr));
        query->setText(QCoreApplication::translate("SearchFlight", "\346\237\245    \350\257\242", nullptr));
        queryNO->setPlaceholderText(QCoreApplication::translate("SearchFlight", "\350\257\267\350\276\223\345\205\245\350\210\252\347\217\255\345\217\267\357\274\214\344\276\213\345\246\202SC5726", nullptr));
        inputPrompt->setText(QCoreApplication::translate("SearchFlight", "\350\257\267\350\276\223\345\205\245\350\210\252\347\217\255\345\217\267\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SearchFlight: public Ui_SearchFlight {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SEARCHFLIGHT_H
