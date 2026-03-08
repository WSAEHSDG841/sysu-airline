/********************************************************************************
** Form generated from reading UI file 'MainMeun.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINMEUN_H
#define UI_MAINMEUN_H

#include <MainMeun/MainMeunQCBox/MainMeunQCBox.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainMeun
{
public:
    QLabel *label;
    MainMeunQCBox *mainMeunQCBox;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *reimbursementRequest;
    QPushButton *myTicket;

    void setupUi(QWidget *MainMeun)
    {
        if (MainMeun->objectName().isEmpty())
            MainMeun->setObjectName("MainMeun");
        MainMeun->resize(1200, 500);
        MainMeun->setStyleSheet(QString::fromUtf8("b"));
        label = new QLabel(MainMeun);
        label->setObjectName("label");
        label->setGeometry(QRect(-160, 0, 1400, 500));
        mainMeunQCBox = new MainMeunQCBox(MainMeun);
        mainMeunQCBox->setObjectName("mainMeunQCBox");
        mainMeunQCBox->setGeometry(QRect(330, 230, 500, 230));
        horizontalLayoutWidget = new QWidget(MainMeun);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(260, 650, 872, 102));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setSpacing(30);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        reimbursementRequest = new QPushButton(horizontalLayoutWidget);
        reimbursementRequest->setObjectName("reimbursementRequest");
        reimbursementRequest->setMinimumSize(QSize(400, 100));
        reimbursementRequest->setMaximumSize(QSize(350, 100));
        reimbursementRequest->setStyleSheet(QString::fromUtf8("border-image: url(:/MainMeun/reimbursementRequest.png);"));

        horizontalLayout->addWidget(reimbursementRequest);

        myTicket = new QPushButton(horizontalLayoutWidget);
        myTicket->setObjectName("myTicket");
        myTicket->setMinimumSize(QSize(400, 100));
        myTicket->setMaximumSize(QSize(350, 100));
        myTicket->setStyleSheet(QString::fromUtf8("border-image: url(:/MainMeun/myTicket.png);"));
        myTicket->setIconSize(QSize(400, 100));
        myTicket->setFlat(false);

        horizontalLayout->addWidget(myTicket);

        label->raise();
        horizontalLayoutWidget->raise();
        mainMeunQCBox->raise();

        retranslateUi(MainMeun);

        QMetaObject::connectSlotsByName(MainMeun);
    } // setupUi

    void retranslateUi(QWidget *MainMeun)
    {
        MainMeun->setWindowTitle(QCoreApplication::translate("MainMeun", "Form", nullptr));
        label->setText(QCoreApplication::translate("MainMeun", "<html><head/><body><p><img src=\":/MainMeun/nbg.png\"/></p></body></html>", nullptr));
        reimbursementRequest->setText(QString());
        myTicket->setText(QCoreApplication::translate("MainMeun", "\351\230\277\345\267\264\345\267\264", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainMeun: public Ui_MainMeun {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINMEUN_H
