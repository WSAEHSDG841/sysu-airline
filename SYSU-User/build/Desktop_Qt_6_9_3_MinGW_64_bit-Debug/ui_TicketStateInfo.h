/********************************************************************************
** Form generated from reading UI file 'TicketStateInfo.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TICKETSTATEINFO_H
#define UI_TICKETSTATEINFO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TicketStateInfo
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_4;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *secondDayStart;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_2;
    QHBoxLayout *horizontalLayout_5;
    QLabel *bg;
    QLabel *destionationPort;
    QLabel *airplaneType;
    QLabel *secondDayArrive;
    QLabel *aircraftCompany;
    QLabel *airplaneCode;
    QLabel *passengerPrompt;
    QLabel *passengerName;
    QLabel *depatureTime;
    QLabel *toImage;
    QLabel *arriveTime;
    QLabel *depaturePort;
    QLabel *payPrompt;
    QLabel *price;
    QLabel *date;
    QPushButton *pushButton;

    void setupUi(QWidget *TicketStateInfo)
    {
        if (TicketStateInfo->objectName().isEmpty())
            TicketStateInfo->setObjectName("TicketStateInfo");
        TicketStateInfo->resize(1100, 625);
        TicketStateInfo->setMinimumSize(QSize(1100, 140));
        verticalLayoutWidget = new QWidget(TicketStateInfo);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(0, 290, 1001, 211));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 10, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, -1, 10, -1);
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        verticalLayout_4->setContentsMargins(0, 0, -1, 0);
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);

        verticalLayout_4->addLayout(horizontalLayout_4);


        horizontalLayout->addLayout(verticalLayout_4);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        secondDayStart = new QLabel(verticalLayoutWidget);
        secondDayStart->setObjectName("secondDayStart");
        secondDayStart->setMinimumSize(QSize(30, 55));
        secondDayStart->setMaximumSize(QSize(30, 55));

        horizontalLayout_3->addWidget(secondDayStart);


        verticalLayout_3->addLayout(horizontalLayout_3);


        horizontalLayout->addLayout(verticalLayout_3);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setSizeConstraint(QLayout::SizeConstraint::SetNoConstraint);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");

        verticalLayout_2->addLayout(horizontalLayout_2);


        horizontalLayout->addLayout(verticalLayout_2);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");

        verticalLayout->addLayout(horizontalLayout_5);

        bg = new QLabel(TicketStateInfo);
        bg->setObjectName("bg");
        bg->setGeometry(QRect(0, 0, 1100, 150));
        bg->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        destionationPort = new QLabel(TicketStateInfo);
        destionationPort->setObjectName("destionationPort");
        destionationPort->setGeometry(QRect(575, 50, 150, 30));
        destionationPort->setMinimumSize(QSize(150, 30));
        destionationPort->setMaximumSize(QSize(150, 30));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(12);
        destionationPort->setFont(font);
        destionationPort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        destionationPort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        airplaneType = new QLabel(TicketStateInfo);
        airplaneType->setObjectName("airplaneType");
        airplaneType->setGeometry(QRect(170, 50, 80, 26));
        airplaneType->setMinimumSize(QSize(80, 25));
        airplaneType->setMaximumSize(QSize(60, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(14);
        airplaneType->setFont(font1);
        airplaneType->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        airplaneType->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        secondDayArrive = new QLabel(TicketStateInfo);
        secondDayArrive->setObjectName("secondDayArrive");
        secondDayArrive->setGeometry(QRect(710, 0, 30, 55));
        secondDayArrive->setMinimumSize(QSize(30, 55));
        secondDayArrive->setMaximumSize(QSize(30, 55));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(10);
        font2.setBold(true);
        secondDayArrive->setFont(font2);
        secondDayArrive->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); "));
        secondDayArrive->setAlignment(Qt::AlignmentFlag::AlignCenter);
        aircraftCompany = new QLabel(TicketStateInfo);
        aircraftCompany->setObjectName("aircraftCompany");
        aircraftCompany->setGeometry(QRect(50, 0, 180, 55));
        aircraftCompany->setMaximumSize(QSize(180, 55));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(20);
        aircraftCompany->setFont(font3);
        aircraftCompany->setAlignment(Qt::AlignmentFlag::AlignCenter);
        airplaneCode = new QLabel(TicketStateInfo);
        airplaneCode->setObjectName("airplaneCode");
        airplaneCode->setGeometry(QRect(30, 50, 100, 30));
        airplaneCode->setMinimumSize(QSize(100, 25));
        airplaneCode->setMaximumSize(QSize(70, 30));
        airplaneCode->setFont(font1);
        airplaneCode->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        airplaneCode->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        passengerPrompt = new QLabel(TicketStateInfo);
        passengerPrompt->setObjectName("passengerPrompt");
        passengerPrompt->setGeometry(QRect(-20, 80, 211, 71));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(18);
        passengerPrompt->setFont(font4);
        passengerPrompt->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        passengerPrompt->setAlignment(Qt::AlignmentFlag::AlignCenter);
        passengerName = new QLabel(TicketStateInfo);
        passengerName->setObjectName("passengerName");
        passengerName->setGeometry(QRect(160, 80, 131, 71));
        passengerName->setFont(font4);
        passengerName->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        depatureTime = new QLabel(TicketStateInfo);
        depatureTime->setObjectName("depatureTime");
        depatureTime->setGeometry(QRect(310, 0, 150, 55));
        depatureTime->setMinimumSize(QSize(150, 55));
        depatureTime->setMaximumSize(QSize(150, 55));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(26);
        depatureTime->setFont(font5);
        depatureTime->setAlignment(Qt::AlignmentFlag::AlignCenter);
        toImage = new QLabel(TicketStateInfo);
        toImage->setObjectName("toImage");
        toImage->setGeometry(QRect(460, 20, 120, 30));
        toImage->setMinimumSize(QSize(120, 0));
        toImage->setMaximumSize(QSize(100, 30));
        toImage->setStyleSheet(QString::fromUtf8("border-image: url(:/TicketInfo/toimage.png);"));
        arriveTime = new QLabel(TicketStateInfo);
        arriveTime->setObjectName("arriveTime");
        arriveTime->setGeometry(QRect(570, 0, 150, 55));
        arriveTime->setMinimumSize(QSize(150, 55));
        arriveTime->setMaximumSize(QSize(150, 55));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(26);
        font6.setBold(false);
        arriveTime->setFont(font6);
        arriveTime->setAlignment(Qt::AlignmentFlag::AlignCenter);
        depaturePort = new QLabel(TicketStateInfo);
        depaturePort->setObjectName("depaturePort");
        depaturePort->setGeometry(QRect(310, 50, 150, 30));
        depaturePort->setMinimumSize(QSize(150, 30));
        depaturePort->setMaximumSize(QSize(150, 30));
        depaturePort->setFont(font);
        depaturePort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        depaturePort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        payPrompt = new QLabel(TicketStateInfo);
        payPrompt->setObjectName("payPrompt");
        payPrompt->setGeometry(QRect(360, 60, 131, 102));
        payPrompt->setFont(font4);
        payPrompt->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        payPrompt->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        price = new QLabel(TicketStateInfo);
        price->setObjectName("price");
        price->setGeometry(QRect(510, 60, 882, 102));
        QFont font7;
        font7.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font7.setPointSize(22);
        price->setFont(font7);
        price->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        date = new QLabel(TicketStateInfo);
        date->setObjectName("date");
        date->setGeometry(QRect(760, 10, 301, 61));
        date->setFont(font7);
        date->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        date->setAlignment(Qt::AlignmentFlag::AlignCenter);
        pushButton = new QPushButton(TicketStateInfo);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(860, 80, 100, 50));
        pushButton->setMinimumSize(QSize(100, 50));
        pushButton->setMaximumSize(QSize(100, 50));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        bg->raise();
        verticalLayoutWidget->raise();
        destionationPort->raise();
        airplaneType->raise();
        secondDayArrive->raise();
        aircraftCompany->raise();
        airplaneCode->raise();
        passengerPrompt->raise();
        passengerName->raise();
        depatureTime->raise();
        toImage->raise();
        arriveTime->raise();
        depaturePort->raise();
        payPrompt->raise();
        price->raise();
        date->raise();
        pushButton->raise();

        retranslateUi(TicketStateInfo);

        QMetaObject::connectSlotsByName(TicketStateInfo);
    } // setupUi

    void retranslateUi(QWidget *TicketStateInfo)
    {
        TicketStateInfo->setWindowTitle(QCoreApplication::translate("TicketStateInfo", "Form", nullptr));
        secondDayStart->setText(QString());
        bg->setText(QString());
        destionationPort->setText(QCoreApplication::translate("TicketStateInfo", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        airplaneType->setText(QCoreApplication::translate("TicketStateInfo", "CR9", nullptr));
        secondDayArrive->setText(QCoreApplication::translate("TicketStateInfo", "+1", nullptr));
        aircraftCompany->setText(QCoreApplication::translate("TicketStateInfo", "\344\270\234\346\226\271\350\210\252\347\251\272", nullptr));
        airplaneCode->setText(QCoreApplication::translate("TicketStateInfo", "MU5099", nullptr));
        passengerPrompt->setText(QCoreApplication::translate("TicketStateInfo", "\344\271\230\350\275\246\344\272\272\357\274\232", nullptr));
        passengerName->setText(QCoreApplication::translate("TicketStateInfo", "TextLabel", nullptr));
        depatureTime->setText(QCoreApplication::translate("TicketStateInfo", "07:00", nullptr));
        toImage->setText(QString());
        arriveTime->setText(QCoreApplication::translate("TicketStateInfo", "09:20", nullptr));
        depaturePort->setText(QCoreApplication::translate("TicketStateInfo", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        payPrompt->setText(QCoreApplication::translate("TicketStateInfo", "\345\256\236\344\273\230\346\254\276\357\274\232\357\277\245", nullptr));
        price->setText(QCoreApplication::translate("TicketStateInfo", "800.00", nullptr));
        date->setText(QCoreApplication::translate("TicketStateInfo", "2020/12/24", nullptr));
        pushButton->setText(QCoreApplication::translate("TicketStateInfo", "\351\200\200  \347\245\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TicketStateInfo: public Ui_TicketStateInfo {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TICKETSTATEINFO_H
