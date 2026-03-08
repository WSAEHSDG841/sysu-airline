/********************************************************************************
** Form generated from reading UI file 'VerifyTicket.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VERIFYTICKET_H
#define UI_VERIFYTICKET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>
#include <VerifyTicket/CreateOrder/CreateOrder.h>
#include <VerifyTicket/VerifySuccessful/VerifySuccessful.h>

QT_BEGIN_NAMESPACE

class Ui_VerifyTicket
{
public:
    QStackedWidget *stackedWidget;
    CreateOrder *payPage;
    VerifySuccessful *verifyCertain;

    void setupUi(QWidget *VerifyTicket)
    {
        if (VerifyTicket->objectName().isEmpty())
            VerifyTicket->setObjectName("VerifyTicket");
        VerifyTicket->resize(1200, 500);
        stackedWidget = new QStackedWidget(VerifyTicket);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(0, 0, 1200, 500));
        payPage = new CreateOrder();
        payPage->setObjectName("payPage");
        stackedWidget->addWidget(payPage);
        verifyCertain = new VerifySuccessful();
        verifyCertain->setObjectName("verifyCertain");
        stackedWidget->addWidget(verifyCertain);

        retranslateUi(VerifyTicket);

        QMetaObject::connectSlotsByName(VerifyTicket);
    } // setupUi

    void retranslateUi(QWidget *VerifyTicket)
    {
        VerifyTicket->setWindowTitle(QCoreApplication::translate("VerifyTicket", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class VerifyTicket: public Ui_VerifyTicket {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VERIFYTICKET_H
