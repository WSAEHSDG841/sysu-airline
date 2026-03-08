/********************************************************************************
** Form generated from reading UI file 'MyOrderShow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYORDERSHOW_H
#define UI_MYORDERSHOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MyOrderShow
{
public:
    QVBoxLayout *verticalLayout;
    QScrollArea *scrollArea;
    QWidget *OrderContents;
    QVBoxLayout *ShowContainer;

    void setupUi(QWidget *MyOrderShow)
    {
        if (MyOrderShow->objectName().isEmpty())
            MyOrderShow->setObjectName("MyOrderShow");
        MyOrderShow->resize(1100, 450);
        verticalLayout = new QVBoxLayout(MyOrderShow);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        scrollArea = new QScrollArea(MyOrderShow);
        scrollArea->setObjectName("scrollArea");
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
        scrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOn);
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        scrollArea->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustToContentsOnFirstShow);
        scrollArea->setWidgetResizable(true);
        scrollArea->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignTop);
        OrderContents = new QWidget();
        OrderContents->setObjectName("OrderContents");
        OrderContents->setGeometry(QRect(0, 0, 1100, 450));
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(OrderContents->sizePolicy().hasHeightForWidth());
        OrderContents->setSizePolicy(sizePolicy);
        OrderContents->setStyleSheet(QString::fromUtf8("\n"
"background-color:transparent;\n"
""));
        ShowContainer = new QVBoxLayout(OrderContents);
        ShowContainer->setSpacing(20);
        ShowContainer->setObjectName("ShowContainer");
        ShowContainer->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        ShowContainer->setContentsMargins(0, 10, 0, 10);
        scrollArea->setWidget(OrderContents);

        verticalLayout->addWidget(scrollArea);


        retranslateUi(MyOrderShow);

        QMetaObject::connectSlotsByName(MyOrderShow);
    } // setupUi

    void retranslateUi(QWidget *MyOrderShow)
    {
        MyOrderShow->setWindowTitle(QCoreApplication::translate("MyOrderShow", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MyOrderShow: public Ui_MyOrderShow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYORDERSHOW_H
