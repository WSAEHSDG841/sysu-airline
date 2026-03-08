/********************************************************************************
** Form generated from reading UI file 'SearchPort.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SEARCHPORT_H
#define UI_SEARCHPORT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SearchPort
{
public:
    QPushButton *query;
    QScrollArea *scrollArea;
    QWidget *ticketInfoSHow;
    QWidget *verticalLayoutWidget_4;
    QVBoxLayout *ticketShow;
    QLineEdit *queryNO;
    QLabel *inputPrompt;
    QComboBox *dOrA;

    void setupUi(QWidget *SearchPort)
    {
        if (SearchPort->objectName().isEmpty())
            SearchPort->setObjectName("SearchPort");
        SearchPort->resize(1200, 500);
        query = new QPushButton(SearchPort);
        query->setObjectName("query");
        query->setGeometry(QRect(1040, 30, 101, 41));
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
        scrollArea = new QScrollArea(SearchPort);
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
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        scrollArea->setWidgetResizable(true);
        scrollArea->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTop|Qt::AlignmentFlag::AlignTrailing);
        ticketInfoSHow = new QWidget();
        ticketInfoSHow->setObjectName("ticketInfoSHow");
        ticketInfoSHow->setGeometry(QRect(0, 0, 1100, 380));
        ticketInfoSHow->setStyleSheet(QString::fromUtf8("\n"
"background-color:transparent;\n"
""));
        verticalLayoutWidget_4 = new QWidget(ticketInfoSHow);
        verticalLayoutWidget_4->setObjectName("verticalLayoutWidget_4");
        verticalLayoutWidget_4->setGeometry(QRect(0, 0, 1101, 381));
        ticketShow = new QVBoxLayout(verticalLayoutWidget_4);
        ticketShow->setSpacing(20);
        ticketShow->setObjectName("ticketShow");
        ticketShow->setSizeConstraint(QLayout::SizeConstraint::SetMinAndMaxSize);
        ticketShow->setContentsMargins(0, 0, 0, 0);
        scrollArea->setWidget(ticketInfoSHow);
        queryNO = new QLineEdit(SearchPort);
        queryNO->setObjectName("queryNO");
        queryNO->setGeometry(QRect(230, 30, 621, 41));
        queryNO->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"background: rgb(85, 170, 127);\n"
"border: 2px solid rgb(0, 71, 35);\n"
"font: 14pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border-radius: 6px;\n"
"padding: 5px;\n"
"}"));
        inputPrompt = new QLabel(SearchPort);
        inputPrompt->setObjectName("inputPrompt");
        inputPrompt->setGeometry(QRect(60, 20, 171, 61));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(18);
        inputPrompt->setFont(font);
        inputPrompt->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        dOrA = new QComboBox(SearchPort);
        dOrA->setObjectName("dOrA");
        dOrA->setGeometry(QRect(890, 30, 131, 40));
        dOrA->setStyleSheet(QString::fromUtf8("QComboBox{\n"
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

        retranslateUi(SearchPort);

        QMetaObject::connectSlotsByName(SearchPort);
    } // setupUi

    void retranslateUi(QWidget *SearchPort)
    {
        SearchPort->setWindowTitle(QCoreApplication::translate("SearchPort", "Form", nullptr));
        query->setText(QCoreApplication::translate("SearchPort", "\346\237\245    \350\257\242", nullptr));
        queryNO->setPlaceholderText(QCoreApplication::translate("SearchPort", "\350\257\267\350\276\223\345\205\245\346\234\272\345\234\272\345\220\215\357\274\214\344\276\213\345\246\202\351\207\221\346\271\276\346\234\272\345\234\272", nullptr));
        inputPrompt->setText(QCoreApplication::translate("SearchPort", "\350\257\267\350\276\223\345\205\245\346\234\272\345\234\272\345\220\215\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SearchPort: public Ui_SearchPort {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SEARCHPORT_H
