/********************************************************************************
** Form generated from reading UI file 'consolecenter.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CONSOLECENTER_H
#define UI_CONSOLECENTER_H

#include <BuyTicket/BuyTicket.h>
#include <CancelTicket/CancelTicket.h>
#include <DeleteOrder/Deleteorder.h>
#include <FlightQuery/FlightQuery.h>
#include <MainMeun/MainMeun.h>
#include <MyOrder/MyOrder.h>
#include <Navigator/Navigator.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>
#include <Reimbursement/reimbursement.h>
#include <TopNavigator/topnavigator.h>
#include <UserCenter/UserCenter.h>
#include <VerifyTicket/VerifyTicket.h>

QT_BEGIN_NAMESPACE

class Ui_ConsoleCenter
{
public:
    QWidget *centralwidget;
    Navigator *navigator;
    QStackedWidget *PageTurner;
    MainMeun *mainMeun;
    CancelTicket *cancelTicket;
    DeleteOrder *deleteOrder;
    MyOrder *myOrder;
    VerifyTicket *verifyTicket;
    FlightQuery *flightQuery;
    BuyTicket *buyTicket;
    Reimbursement *reimbursement;
    MainWindow *UserCenter;
    QLabel *label;
    TopNavigator *topNavigator;
    QMenuBar *menubar;

    void setupUi(QMainWindow *ConsoleCenter)
    {
        if (ConsoleCenter->objectName().isEmpty())
            ConsoleCenter->setObjectName("ConsoleCenter");
        ConsoleCenter->resize(1200, 700);
        ConsoleCenter->setStyleSheet(QString::fromUtf8(""));
        centralwidget = new QWidget(ConsoleCenter);
        centralwidget->setObjectName("centralwidget");
        navigator = new Navigator(centralwidget);
        navigator->setObjectName("navigator");
        navigator->setGeometry(QRect(0, 600, 1200, 100));
        navigator->setFocusPolicy(Qt::FocusPolicy::ClickFocus);
        PageTurner = new QStackedWidget(centralwidget);
        PageTurner->setObjectName("PageTurner");
        PageTurner->setGeometry(QRect(0, 100, 1200, 500));
        PageTurner->setFocusPolicy(Qt::FocusPolicy::ClickFocus);
        mainMeun = new MainMeun();
        mainMeun->setObjectName("mainMeun");
        PageTurner->addWidget(mainMeun);
        cancelTicket = new CancelTicket();
        cancelTicket->setObjectName("cancelTicket");
        PageTurner->addWidget(cancelTicket);
        deleteOrder = new DeleteOrder();
        deleteOrder->setObjectName("deleteOrder");
        PageTurner->addWidget(deleteOrder);
        myOrder = new MyOrder();
        myOrder->setObjectName("myOrder");
        PageTurner->addWidget(myOrder);
        verifyTicket = new VerifyTicket();
        verifyTicket->setObjectName("verifyTicket");
        PageTurner->addWidget(verifyTicket);
        flightQuery = new FlightQuery();
        flightQuery->setObjectName("flightQuery");
        PageTurner->addWidget(flightQuery);
        buyTicket = new BuyTicket();
        buyTicket->setObjectName("buyTicket");
        PageTurner->addWidget(buyTicket);
        reimbursement = new Reimbursement();
        reimbursement->setObjectName("reimbursement");
        PageTurner->addWidget(reimbursement);
        UserCenter = new MainWindow();
        UserCenter->setObjectName("UserCenter");
        PageTurner->addWidget(UserCenter);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 1200, 700));
        label->setStyleSheet(QString::fromUtf8("background:#ffffff;"));
        topNavigator = new TopNavigator(centralwidget);
        topNavigator->setObjectName("topNavigator");
        topNavigator->setGeometry(QRect(0, 0, 1200, 100));
        ConsoleCenter->setCentralWidget(centralwidget);
        label->raise();
        navigator->raise();
        PageTurner->raise();
        topNavigator->raise();
        menubar = new QMenuBar(ConsoleCenter);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1200, 22));
        ConsoleCenter->setMenuBar(menubar);

        retranslateUi(ConsoleCenter);

        PageTurner->setCurrentIndex(8);


        QMetaObject::connectSlotsByName(ConsoleCenter);
    } // setupUi

    void retranslateUi(QMainWindow *ConsoleCenter)
    {
        ConsoleCenter->setWindowTitle(QCoreApplication::translate("ConsoleCenter", "ConsoleCenter", nullptr));
        label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ConsoleCenter: public Ui_ConsoleCenter {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CONSOLECENTER_H
