/********************************************************************************
** Form generated from reading UI file 'CancelTicket.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CANCELTICKET_H
#define UI_CANCELTICKET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "CancelTicket/TicketShow/TicketShow.h"

QT_BEGIN_NAMESPACE

class Ui_CancelTicket
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacerLeft;
    QTabWidget *tabWidget;
    TicketShow *unused;
    TicketShow *canceled;
    QSpacerItem *horizontalSpacerRight;

    void setupUi(QWidget *CancelTicket)
    {
        if (CancelTicket->objectName().isEmpty())
            CancelTicket->setObjectName("CancelTicket");
        CancelTicket->resize(1200, 500);
        verticalLayout = new QVBoxLayout(CancelTicket);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacerLeft = new QSpacerItem(0, 0, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacerLeft);

        tabWidget = new QTabWidget(CancelTicket);
        tabWidget->setObjectName("tabWidget");
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(18);
        tabWidget->setFont(font);
        tabWidget->setStyleSheet(QString::fromUtf8(""));
        tabWidget->setTabPosition(QTabWidget::TabPosition::North);
        tabWidget->setElideMode(Qt::TextElideMode::ElideNone);
        tabWidget->setUsesScrollButtons(false);
        tabWidget->setTabBarAutoHide(false);
        unused = new TicketShow();
        unused->setObjectName("unused");
        tabWidget->addTab(unused, QString());
        canceled = new TicketShow();
        canceled->setObjectName("canceled");
        tabWidget->addTab(canceled, QString());

        horizontalLayout->addWidget(tabWidget);

        horizontalSpacerRight = new QSpacerItem(0, 0, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacerRight);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(CancelTicket);

        tabWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(CancelTicket);
    } // setupUi

    void retranslateUi(QWidget *CancelTicket)
    {
        CancelTicket->setWindowTitle(QCoreApplication::translate("CancelTicket", "Form", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(unused), QCoreApplication::translate("CancelTicket", "\345\276\205\344\275\277\347\224\250", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(canceled), QCoreApplication::translate("CancelTicket", "\345\267\262\351\200\200\346\254\276", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CancelTicket: public Ui_CancelTicket {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CANCELTICKET_H
