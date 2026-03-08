/********************************************************************************
** Form generated from reading UI file 'AirlineInfo.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AIRLINEINFO_H
#define UI_AIRLINEINFO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Airline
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
    QHBoxLayout *horizontalLayout_5;
    QLabel *payPrompt;
    QLabel *price;
    QLabel *paddingLabel;
    QLabel *bg;
    QLabel *passengerName;
    QLabel *passengerPrompt;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QLabel *date;
    QLabel *destionationPort;
    QLabel *arriveTime;
    QLabel *toImage;
    QLabel *depatureTime;
    QLabel *depaturePort;
    QLabel *aircraftCompany;
    QLabel *airplaneCode;
    QLabel *airplaneType;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_2;
    QLabel *secondDayArrive;

    void setupUi(QWidget *Airline)
    {
        if (Airline->objectName().isEmpty())
            Airline->setObjectName("Airline");
        Airline->resize(1100, 170);
        Airline->setMinimumSize(QSize(860, 170));
        verticalLayoutWidget = new QWidget(Airline);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(20, 160, 1041, 120));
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
        secondDayStart->setMaximumSize(QSize(30, 55));

        horizontalLayout_3->addWidget(secondDayStart);


        verticalLayout_3->addLayout(horizontalLayout_3);


        horizontalLayout->addLayout(verticalLayout_3);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);

        horizontalLayout->addLayout(verticalLayout_2);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        payPrompt = new QLabel(verticalLayoutWidget);
        payPrompt->setObjectName("payPrompt");
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(18);
        payPrompt->setFont(font);
        payPrompt->setStyleSheet(QString::fromUtf8("color:rgb(229,63,149);"));

        horizontalLayout_5->addWidget(payPrompt);

        price = new QLabel(verticalLayoutWidget);
        price->setObjectName("price");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(30);
        price->setFont(font1);
        price->setStyleSheet(QString::fromUtf8("color:rgb(229,63,149);"));

        horizontalLayout_5->addWidget(price);

        paddingLabel = new QLabel(verticalLayoutWidget);
        paddingLabel->setObjectName("paddingLabel");
        paddingLabel->setMinimumSize(QSize(15, 55));
        paddingLabel->setMaximumSize(QSize(15, 55));

        horizontalLayout_5->addWidget(paddingLabel);


        verticalLayout->addLayout(horizontalLayout_5);

        bg = new QLabel(Airline);
        bg->setObjectName("bg");
        bg->setGeometry(QRect(0, 0, 1101, 100));
        bg->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        passengerName = new QLabel(Airline);
        passengerName->setObjectName("passengerName");
        passengerName->setGeometry(QRect(170, 63, 131, 31));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(14);
        passengerName->setFont(font2);
        passengerName->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        passengerPrompt = new QLabel(Airline);
        passengerPrompt->setObjectName("passengerPrompt");
        passengerPrompt->setGeometry(QRect(-80, 63, 241, 31));
        passengerPrompt->setFont(font2);
        passengerPrompt->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        passengerPrompt->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        pushButton = new QPushButton(Airline);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(860, 50, 91, 41));
        pushButton->setMaximumSize(QSize(100, 50));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(14);
        font3.setBold(false);
        font3.setItalic(false);
        pushButton->setFont(font3);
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
        pushButton_2 = new QPushButton(Airline);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(970, 50, 91, 41));
        pushButton_2->setMaximumSize(QSize(100, 50));
        pushButton_2->setFont(font3);
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"background: rgb(159, 188, 159);\n"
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
        date = new QLabel(Airline);
        date->setObjectName("date");
        date->setGeometry(QRect(840, 0, 230, 51));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(15);
        date->setFont(font4);
        date->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        date->setAlignment(Qt::AlignmentFlag::AlignCenter);
        destionationPort = new QLabel(Airline);
        destionationPort->setObjectName("destionationPort");
        destionationPort->setGeometry(QRect(560, 60, 150, 30));
        destionationPort->setMinimumSize(QSize(150, 30));
        destionationPort->setMaximumSize(QSize(150, 30));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(10);
        destionationPort->setFont(font5);
        destionationPort->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        destionationPort->setAlignment(Qt::AlignmentFlag::AlignCenter);
        arriveTime = new QLabel(Airline);
        arriveTime->setObjectName("arriveTime");
        arriveTime->setGeometry(QRect(550, 30, 141, 31));
        arriveTime->setMaximumSize(QSize(150, 55));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(20);
        font6.setBold(false);
        arriveTime->setFont(font6);
        arriveTime->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        toImage = new QLabel(Airline);
        toImage->setObjectName("toImage");
        toImage->setGeometry(QRect(470, 40, 100, 30));
        toImage->setMinimumSize(QSize(100, 30));
        toImage->setMaximumSize(QSize(100, 30));
        toImage->setStyleSheet(QString::fromUtf8("border-image: url(:/icon/LongArrow.png);  "));
        depatureTime = new QLabel(Airline);
        depatureTime->setObjectName("depatureTime");
        depatureTime->setGeometry(QRect(330, 30, 141, 31));
        depatureTime->setMaximumSize(QSize(150, 55));
        QFont font7;
        font7.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font7.setPointSize(20);
        depatureTime->setFont(font7);
        depatureTime->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        depaturePort = new QLabel(Airline);
        depaturePort->setObjectName("depaturePort");
        depaturePort->setGeometry(QRect(330, 60, 150, 30));
        depaturePort->setMinimumSize(QSize(150, 30));
        depaturePort->setMaximumSize(QSize(150, 30));
        depaturePort->setFont(font5);
        depaturePort->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        depaturePort->setAlignment(Qt::AlignmentFlag::AlignCenter);
        aircraftCompany = new QLabel(Airline);
        aircraftCompany->setObjectName("aircraftCompany");
        aircraftCompany->setGeometry(QRect(30, 5, 180, 35));
        aircraftCompany->setMaximumSize(QSize(180, 55));
        QFont font8;
        font8.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font8.setPointSize(16);
        aircraftCompany->setFont(font8);
        aircraftCompany->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        airplaneCode = new QLabel(Airline);
        airplaneCode->setObjectName("airplaneCode");
        airplaneCode->setGeometry(QRect(15, 35, 100, 30));
        airplaneCode->setMinimumSize(QSize(100, 25));
        airplaneCode->setMaximumSize(QSize(70, 30));
        airplaneCode->setFont(font5);
        airplaneCode->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        airplaneCode->setAlignment(Qt::AlignmentFlag::AlignCenter);
        airplaneType = new QLabel(Airline);
        airplaneType->setObjectName("airplaneType");
        airplaneType->setGeometry(QRect(140, 35, 80, 30));
        airplaneType->setMinimumSize(QSize(80, 25));
        airplaneType->setMaximumSize(QSize(60, 30));
        airplaneType->setFont(font5);
        airplaneType->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        airplaneType->setAlignment(Qt::AlignmentFlag::AlignCenter);
        widget = new QWidget(Airline);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(580, 450, 338, 41));
        horizontalLayout_2 = new QHBoxLayout(widget);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        secondDayArrive = new QLabel(Airline);
        secondDayArrive->setObjectName("secondDayArrive");
        secondDayArrive->setGeometry(QRect(670, 20, 30, 39));
        secondDayArrive->setMaximumSize(QSize(30, 55));
        QFont font9;
        font9.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font9.setPointSize(10);
        font9.setBold(true);
        secondDayArrive->setFont(font9);
        secondDayArrive->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); "));
        bg->raise();
        verticalLayoutWidget->raise();
        passengerName->raise();
        passengerPrompt->raise();
        pushButton->raise();
        pushButton_2->raise();
        date->raise();
        destionationPort->raise();
        arriveTime->raise();
        toImage->raise();
        depatureTime->raise();
        depaturePort->raise();
        aircraftCompany->raise();
        airplaneCode->raise();
        airplaneType->raise();
        widget->raise();
        secondDayArrive->raise();

        retranslateUi(Airline);

        QMetaObject::connectSlotsByName(Airline);
    } // setupUi

    void retranslateUi(QWidget *Airline)
    {
        Airline->setWindowTitle(QCoreApplication::translate("Airline", "Form", nullptr));
        secondDayStart->setText(QString());
        payPrompt->setText(QString());
        price->setText(QString());
        paddingLabel->setText(QString());
        bg->setText(QString());
        passengerName->setText(QCoreApplication::translate("Airline", "TextLabel", nullptr));
        passengerPrompt->setText(QCoreApplication::translate("Airline", "\345\267\262\345\207\272\347\245\250\346\225\260\351\207\217\357\274\232", nullptr));
        pushButton->setText(QCoreApplication::translate("Airline", "\344\277\256\346\224\271", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Airline", "\345\210\240\351\231\244", nullptr));
        date->setText(QCoreApplication::translate("Airline", "2020/12/24", nullptr));
        destionationPort->setText(QCoreApplication::translate("Airline", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        arriveTime->setText(QCoreApplication::translate("Airline", "09:20", nullptr));
        toImage->setText(QString());
        depatureTime->setText(QCoreApplication::translate("Airline", "07:00", nullptr));
        depaturePort->setText(QCoreApplication::translate("Airline", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        aircraftCompany->setText(QCoreApplication::translate("Airline", "\344\270\234\346\226\271\350\210\252\347\251\272", nullptr));
        airplaneCode->setText(QCoreApplication::translate("Airline", "MU5099", nullptr));
        airplaneType->setText(QCoreApplication::translate("Airline", "CR9", nullptr));
        secondDayArrive->setText(QCoreApplication::translate("Airline", "+1", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Airline: public Ui_Airline {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AIRLINEINFO_H
