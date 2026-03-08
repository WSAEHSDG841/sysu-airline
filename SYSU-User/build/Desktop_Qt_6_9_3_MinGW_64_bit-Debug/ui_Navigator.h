/********************************************************************************
** Form generated from reading UI file 'Navigator.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NAVIGATOR_H
#define UI_NAVIGATOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Navigator
{
public:
    QLabel *icon;
    QWidget *verticalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *mainMeun;
    QPushButton *buyTicket;
    QPushButton *flightQuery;
    QPushButton *reimbursementRequest;
    QPushButton *changeTicket;
    QLabel *label;
    QWidget *verticalLayoutWidget_2;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *myTicket;
    QPushButton *userCenter;
    QLabel *background;

    void setupUi(QWidget *Navigator)
    {
        if (Navigator->objectName().isEmpty())
            Navigator->setObjectName("Navigator");
        Navigator->resize(1200, 100);
        icon = new QLabel(Navigator);
        icon->setObjectName("icon");
        icon->setGeometry(QRect(10, 20, 200, 56));
        icon->setPixmap(QPixmap(QString::fromUtf8(":/Navigator/icon.png")));
        icon->setScaledContents(true);
        icon->setAlignment(Qt::AlignmentFlag::AlignCenter);
        verticalLayoutWidget = new QWidget(Navigator);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(210, 20, 721, 61));
        horizontalLayout = new QHBoxLayout(verticalLayoutWidget);
        horizontalLayout->setSpacing(10);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(5, 5, 5, 5);
        mainMeun = new QPushButton(verticalLayoutWidget);
        mainMeun->setObjectName("mainMeun");
        mainMeun->setEnabled(true);
        mainMeun->setMinimumSize(QSize(100, 45));
        mainMeun->setMaximumSize(QSize(100, 45));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(16);
        font.setBold(false);
        font.setKerning(false);
        mainMeun->setFont(font);
        mainMeun->setContextMenuPolicy(Qt::ContextMenuPolicy::ActionsContextMenu);
        mainMeun->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"color:rgb(255, 255, 255);"));
        mainMeun->setFlat(true);

        horizontalLayout->addWidget(mainMeun);

        buyTicket = new QPushButton(verticalLayoutWidget);
        buyTicket->setObjectName("buyTicket");
        buyTicket->setMinimumSize(QSize(100, 45));
        buyTicket->setMaximumSize(QSize(100, 45));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(16);
        buyTicket->setFont(font1);
        buyTicket->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"color:rgb(255, 255, 255);"));
        buyTicket->setFlat(true);

        horizontalLayout->addWidget(buyTicket);

        flightQuery = new QPushButton(verticalLayoutWidget);
        flightQuery->setObjectName("flightQuery");
        flightQuery->setMinimumSize(QSize(100, 45));
        flightQuery->setMaximumSize(QSize(100, 45));
        flightQuery->setFont(font1);
        flightQuery->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"color:rgb(255, 255, 255);"));
        flightQuery->setFlat(true);

        horizontalLayout->addWidget(flightQuery);

        reimbursementRequest = new QPushButton(verticalLayoutWidget);
        reimbursementRequest->setObjectName("reimbursementRequest");
        reimbursementRequest->setMinimumSize(QSize(100, 45));
        reimbursementRequest->setMaximumSize(QSize(100, 45));
        reimbursementRequest->setFont(font1);
        reimbursementRequest->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"color:rgb(255, 255, 255);"));
        reimbursementRequest->setFlat(true);

        horizontalLayout->addWidget(reimbursementRequest);

        changeTicket = new QPushButton(verticalLayoutWidget);
        changeTicket->setObjectName("changeTicket");
        changeTicket->setMinimumSize(QSize(100, 45));
        changeTicket->setMaximumSize(QSize(100, 45));
        changeTicket->setFont(font1);
        changeTicket->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"color:rgb(255, 255, 255);"));
        changeTicket->setFlat(true);

        horizontalLayout->addWidget(changeTicket);

        label = new QLabel(Navigator);
        label->setObjectName("label");
        label->setGeometry(QRect(940, -60, 20, 261));
        label->setAlignment(Qt::AlignmentFlag::AlignJustify|Qt::AlignmentFlag::AlignVCenter);
        verticalLayoutWidget_2 = new QWidget(Navigator);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(960, 20, 231, 61));
        horizontalLayout_2 = new QHBoxLayout(verticalLayoutWidget_2);
        horizontalLayout_2->setSpacing(10);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(5, 5, 5, 5);
        myTicket = new QPushButton(verticalLayoutWidget_2);
        myTicket->setObjectName("myTicket");
        myTicket->setMinimumSize(QSize(100, 45));
        myTicket->setMaximumSize(QSize(100, 45));
        myTicket->setFont(font1);
        myTicket->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"color:rgb(255, 255, 255);"));
        myTicket->setFlat(true);

        horizontalLayout_2->addWidget(myTicket);

        userCenter = new QPushButton(verticalLayoutWidget_2);
        userCenter->setObjectName("userCenter");
        userCenter->setEnabled(true);
        userCenter->setMinimumSize(QSize(100, 45));
        userCenter->setMaximumSize(QSize(100, 45));
        userCenter->setFont(font);
        userCenter->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"color:rgb(255, 255, 255);"));
        userCenter->setFlat(true);

        horizontalLayout_2->addWidget(userCenter);

        background = new QLabel(Navigator);
        background->setObjectName("background");
        background->setGeometry(QRect(-10, 0, 1209, 112));
        background->setMaximumSize(QSize(16777215, 16777215));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(20);
        background->setFont(font2);
        background->raise();
        verticalLayoutWidget->raise();
        label->raise();
        verticalLayoutWidget_2->raise();
        icon->raise();

        retranslateUi(Navigator);

        QMetaObject::connectSlotsByName(Navigator);
    } // setupUi

    void retranslateUi(QWidget *Navigator)
    {
        Navigator->setWindowTitle(QCoreApplication::translate("Navigator", "Form", nullptr));
        icon->setText(QString());
        mainMeun->setText(QCoreApplication::translate("Navigator", "\344\270\273       \351\241\265", nullptr));
        buyTicket->setText(QCoreApplication::translate("Navigator", "\346\234\272\347\245\250\351\242\204\350\256\242", nullptr));
        flightQuery->setText(QCoreApplication::translate("Navigator", "\350\210\252\347\217\255\346\237\245\350\257\242", nullptr));
        reimbursementRequest->setText(QCoreApplication::translate("Navigator", "\346\212\245\351\224\200\345\207\255\350\257\201", nullptr));
        changeTicket->setText(QCoreApplication::translate("Navigator", "\351\200\200       \347\245\250", nullptr));
        label->setText(QCoreApplication::translate("Navigator", "<html><head/><body><p><img src=\":/Navigator/n1.png\"/></p></body></html>", nullptr));
        myTicket->setText(QCoreApplication::translate("Navigator", "\346\210\221\347\232\204\350\256\242\345\215\225", nullptr));
        userCenter->setText(QCoreApplication::translate("Navigator", "\344\270\252\344\272\272\344\270\255\345\277\203", nullptr));
        background->setText(QCoreApplication::translate("Navigator", "<html><head/><body><p><img src=\":/Navigator/nbg.png\"/></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Navigator: public Ui_Navigator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NAVIGATOR_H
