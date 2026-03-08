/********************************************************************************
** Form generated from reading UI file 'TicketShow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TICKETSHOW_H
#define UI_TICKETSHOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TicketShow
{
public:
    QScrollArea *scrollArea;
    QWidget *TicketShowBox;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *TicketContainer;

    void setupUi(QWidget *TicketShow)
    {
        if (TicketShow->objectName().isEmpty())
            TicketShow->setObjectName("TicketShow");
        TicketShow->resize(1100, 400);
        scrollArea = new QScrollArea(TicketShow);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(0, 0, 1100, 450));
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
        scrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAsNeeded);
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        scrollArea->setWidgetResizable(true);
        TicketShowBox = new QWidget();
        TicketShowBox->setObjectName("TicketShowBox");
        TicketShowBox->setGeometry(QRect(0, 0, 1098, 448));
        TicketShowBox->setStyleSheet(QString::fromUtf8("\n"
"background-color:transparent;\n"
""));
        verticalLayoutWidget = new QWidget(TicketShowBox);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(0, 0, 1100, 448));
        TicketContainer = new QVBoxLayout(verticalLayoutWidget);
        TicketContainer->setSpacing(20);
        TicketContainer->setObjectName("TicketContainer");
        TicketContainer->setSizeConstraint(QLayout::SizeConstraint::SetMinAndMaxSize);
        TicketContainer->setContentsMargins(0, 10, 0, 10);
        scrollArea->setWidget(TicketShowBox);

        retranslateUi(TicketShow);

        QMetaObject::connectSlotsByName(TicketShow);
    } // setupUi

    void retranslateUi(QWidget *TicketShow)
    {
        TicketShow->setWindowTitle(QCoreApplication::translate("TicketShow", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TicketShow: public Ui_TicketShow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TICKETSHOW_H
