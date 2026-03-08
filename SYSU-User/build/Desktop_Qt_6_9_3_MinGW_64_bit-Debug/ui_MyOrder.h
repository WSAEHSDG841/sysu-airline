/********************************************************************************
** Form generated from reading UI file 'MyOrder.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYORDER_H
#define UI_MYORDER_H

#include <MyOrder/MyOrderShow/MyOrderShow.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MyOrder
{
public:
    QTabWidget *tabWidget;
    MyOrderShow *unused;
    MyOrderShow *unpay;
    MyOrderShow *used;
    MyOrderShow *canceled;

    void setupUi(QWidget *MyOrder)
    {
        if (MyOrder->objectName().isEmpty())
            MyOrder->setObjectName("MyOrder");
        MyOrder->resize(1200, 500);
        tabWidget = new QTabWidget(MyOrder);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setEnabled(true);
        tabWidget->setGeometry(QRect(50, 0, 1100, 500));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(18);
        tabWidget->setFont(font);
        tabWidget->setStyleSheet(QString::fromUtf8(""));
        tabWidget->setTabPosition(QTabWidget::TabPosition::North);
        tabWidget->setElideMode(Qt::TextElideMode::ElideNone);
        tabWidget->setUsesScrollButtons(false);
        tabWidget->setTabBarAutoHide(false);
        unused = new MyOrderShow();
        unused->setObjectName("unused");
        tabWidget->addTab(unused, QString());
        unpay = new MyOrderShow();
        unpay->setObjectName("unpay");
        tabWidget->addTab(unpay, QString());
        used = new MyOrderShow();
        used->setObjectName("used");
        tabWidget->addTab(used, QString());
        canceled = new MyOrderShow();
        canceled->setObjectName("canceled");
        tabWidget->addTab(canceled, QString());

        retranslateUi(MyOrder);

        tabWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(MyOrder);
    } // setupUi

    void retranslateUi(QWidget *MyOrder)
    {
        MyOrder->setWindowTitle(QCoreApplication::translate("MyOrder", "Form", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(unused), QCoreApplication::translate("MyOrder", "\345\276\205\344\275\277\347\224\250", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(unpay), QCoreApplication::translate("MyOrder", "\345\276\205\346\224\257\344\273\230", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(used), QCoreApplication::translate("MyOrder", "\345\267\262\345\256\214\346\210\220", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(canceled), QCoreApplication::translate("MyOrder", "\345\267\262\351\200\200\346\254\276", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MyOrder: public Ui_MyOrder {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYORDER_H
