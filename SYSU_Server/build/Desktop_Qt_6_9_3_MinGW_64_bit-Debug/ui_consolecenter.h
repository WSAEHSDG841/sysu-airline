/********************************************************************************
** Form generated from reading UI file 'consolecenter.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CONSOLECENTER_H
#define UI_CONSOLECENTER_H

#include <AddFlight/addflight.h>
#include <MainMenu/mainmenu.h>
#include <ModifyFlight/modifyflight.h>
#include <Navigator/Navigator.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>
#include <SearchCity/SearchCity.h>
#include <SearchFlight/SearchFlight.h>
#include <SearchPort/SearchPort.h>
#include <TopNavigator/topnavigator.h>

QT_BEGIN_NAMESPACE

class Ui_ConsoleCenter
{
public:
    QWidget *centralwidget;
    Navigator *navigator;
    TopNavigator *topNavigator;
    QStackedWidget *PageTurner;
    MainMenu *mainMenu;
    AddFlight *addFlight;
    SearchFlight *searchFlight;
    SearchCity *searchCity;
    SearchPort *searchPort;
    ModifyFlight *modifyFlight;
    QLabel *label;
    QMenuBar *menubar;

    void setupUi(QMainWindow *ConsoleCenter)
    {
        if (ConsoleCenter->objectName().isEmpty())
            ConsoleCenter->setObjectName("ConsoleCenter");
        ConsoleCenter->resize(1200, 700);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ConsoleCenter->sizePolicy().hasHeightForWidth());
        ConsoleCenter->setSizePolicy(sizePolicy);
        ConsoleCenter->setStyleSheet(QString::fromUtf8(""));
        centralwidget = new QWidget(ConsoleCenter);
        centralwidget->setObjectName("centralwidget");
        navigator = new Navigator(centralwidget);
        navigator->setObjectName("navigator");
        navigator->setGeometry(QRect(0, 600, 1200, 100));
        navigator->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        topNavigator = new TopNavigator(centralwidget);
        topNavigator->setObjectName("topNavigator");
        topNavigator->setGeometry(QRect(0, 0, 1200, 100));
        PageTurner = new QStackedWidget(centralwidget);
        PageTurner->setObjectName("PageTurner");
        PageTurner->setGeometry(QRect(0, 100, 1200, 500));
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(PageTurner->sizePolicy().hasHeightForWidth());
        PageTurner->setSizePolicy(sizePolicy1);
        PageTurner->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        mainMenu = new MainMenu();
        mainMenu->setObjectName("mainMenu");
        PageTurner->addWidget(mainMenu);
        addFlight = new AddFlight();
        addFlight->setObjectName("addFlight");
        PageTurner->addWidget(addFlight);
        searchFlight = new SearchFlight();
        searchFlight->setObjectName("searchFlight");
        PageTurner->addWidget(searchFlight);
        searchCity = new SearchCity();
        searchCity->setObjectName("searchCity");
        PageTurner->addWidget(searchCity);
        searchPort = new SearchPort();
        searchPort->setObjectName("searchPort");
        PageTurner->addWidget(searchPort);
        modifyFlight = new ModifyFlight();
        modifyFlight->setObjectName("modifyFlight");
        PageTurner->addWidget(modifyFlight);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 1200, 700));
        label->setStyleSheet(QString::fromUtf8("background:#ffffff;"));
        ConsoleCenter->setCentralWidget(centralwidget);
        label->raise();
        navigator->raise();
        topNavigator->raise();
        PageTurner->raise();
        menubar = new QMenuBar(ConsoleCenter);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1200, 22));
        ConsoleCenter->setMenuBar(menubar);

        retranslateUi(ConsoleCenter);

        PageTurner->setCurrentIndex(1);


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
