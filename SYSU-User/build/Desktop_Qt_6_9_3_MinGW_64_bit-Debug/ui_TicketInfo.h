/********************************************************************************
** Form generated from reading UI file 'TicketInfo.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TICKETINFO_H
#define UI_TICKETINFO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TicketInfo
{
public:
    QLabel *label;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout_4;
    QLabel *aircraftCompany;
    QHBoxLayout *horizontalLayout_4;
    QLabel *airplaneCode;
    QLabel *airplaneType;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *depatureTime;
    QLabel *secondDayStart;
    QLabel *depaturePort;
    QLabel *toImage;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *arriveTime;
    QLabel *secondDayArrive;
    QLabel *destionationPort;
    QLabel *priceStandard;
    QLabel *price;
    QLabel *downTo;
    QPushButton *pushButton;

    void setupUi(QWidget *TicketInfo)
    {
        if (TicketInfo->objectName().isEmpty())
            TicketInfo->setObjectName("TicketInfo");
        TicketInfo->resize(1000, 90);
        TicketInfo->setMinimumSize(QSize(800, 90));
        label = new QLabel(TicketInfo);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 1001, 90));
        label->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        horizontalLayoutWidget = new QWidget(TicketInfo);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(-20, 0, 1001, 91));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 10, 0);
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        verticalLayout_4->setContentsMargins(0, 0, -1, 0);
        aircraftCompany = new QLabel(horizontalLayoutWidget);
        aircraftCompany->setObjectName("aircraftCompany");
        aircraftCompany->setMinimumSize(QSize(155, 55));
        aircraftCompany->setMaximumSize(QSize(155, 55));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(20);
        aircraftCompany->setFont(font);
        aircraftCompany->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_4->addWidget(aircraftCompany);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        airplaneCode = new QLabel(horizontalLayoutWidget);
        airplaneCode->setObjectName("airplaneCode");
        airplaneCode->setMinimumSize(QSize(70, 25));
        airplaneCode->setMaximumSize(QSize(70, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(12);
        airplaneCode->setFont(font1);
        airplaneCode->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        airplaneCode->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        horizontalLayout_4->addWidget(airplaneCode);

        airplaneType = new QLabel(horizontalLayoutWidget);
        airplaneType->setObjectName("airplaneType");
        airplaneType->setMinimumSize(QSize(60, 25));
        airplaneType->setMaximumSize(QSize(60, 30));
        airplaneType->setFont(font1);
        airplaneType->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        airplaneType->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        horizontalLayout_4->addWidget(airplaneType);


        verticalLayout_4->addLayout(horizontalLayout_4);


        horizontalLayout->addLayout(verticalLayout_4);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        depatureTime = new QLabel(horizontalLayoutWidget);
        depatureTime->setObjectName("depatureTime");
        depatureTime->setMinimumSize(QSize(120, 55));
        depatureTime->setMaximumSize(QSize(120, 55));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(25);
        depatureTime->setFont(font2);
        depatureTime->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_3->addWidget(depatureTime);

        secondDayStart = new QLabel(horizontalLayoutWidget);
        secondDayStart->setObjectName("secondDayStart");
        secondDayStart->setMinimumSize(QSize(25, 55));
        secondDayStart->setMaximumSize(QSize(25, 55));

        horizontalLayout_3->addWidget(secondDayStart);


        verticalLayout_3->addLayout(horizontalLayout_3);

        depaturePort = new QLabel(horizontalLayoutWidget);
        depaturePort->setObjectName("depaturePort");
        depaturePort->setMinimumSize(QSize(150, 30));
        depaturePort->setMaximumSize(QSize(150, 30));
        depaturePort->setFont(font1);
        depaturePort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        depaturePort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_3->addWidget(depaturePort);


        horizontalLayout->addLayout(verticalLayout_3);

        toImage = new QLabel(horizontalLayoutWidget);
        toImage->setObjectName("toImage");
        toImage->setMinimumSize(QSize(100, 30));
        toImage->setMaximumSize(QSize(100, 30));
        toImage->setStyleSheet(QString::fromUtf8("border-image: url(:/TicketInfo/toimage.png);"));

        horizontalLayout->addWidget(toImage);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setSizeConstraint(QLayout::SizeConstraint::SetNoConstraint);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        arriveTime = new QLabel(horizontalLayoutWidget);
        arriveTime->setObjectName("arriveTime");
        arriveTime->setMinimumSize(QSize(120, 55));
        arriveTime->setMaximumSize(QSize(120, 55));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(25);
        font3.setBold(false);
        arriveTime->setFont(font3);
        arriveTime->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(arriveTime);

        secondDayArrive = new QLabel(horizontalLayoutWidget);
        secondDayArrive->setObjectName("secondDayArrive");
        secondDayArrive->setMinimumSize(QSize(25, 55));
        secondDayArrive->setMaximumSize(QSize(25, 55));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(10);
        font4.setBold(true);
        secondDayArrive->setFont(font4);
        secondDayArrive->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); "));
        secondDayArrive->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(secondDayArrive);


        verticalLayout_2->addLayout(horizontalLayout_2);

        destionationPort = new QLabel(horizontalLayoutWidget);
        destionationPort->setObjectName("destionationPort");
        destionationPort->setMinimumSize(QSize(150, 30));
        destionationPort->setMaximumSize(QSize(150, 30));
        destionationPort->setFont(font1);
        destionationPort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        destionationPort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_2->addWidget(destionationPort);


        horizontalLayout->addLayout(verticalLayout_2);

        priceStandard = new QLabel(horizontalLayoutWidget);
        priceStandard->setObjectName("priceStandard");
        priceStandard->setMinimumSize(QSize(25, 85));
        priceStandard->setMaximumSize(QSize(25, 85));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(15);
        priceStandard->setFont(font5);
        priceStandard->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        priceStandard->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout->addWidget(priceStandard);

        price = new QLabel(horizontalLayoutWidget);
        price->setObjectName("price");
        price->setMinimumSize(QSize(90, 85));
        price->setMaximumSize(QSize(90, 85));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(24);
        price->setFont(font6);
        price->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        price->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout->addWidget(price);

        downTo = new QLabel(horizontalLayoutWidget);
        downTo->setObjectName("downTo");
        downTo->setMinimumSize(QSize(37, 85));
        downTo->setMaximumSize(QSize(37, 85));
        QFont font7;
        font7.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font7.setPointSize(14);
        downTo->setFont(font7);
        downTo->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        downTo->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(downTo);

        pushButton = new QPushButton(horizontalLayoutWidget);
        pushButton->setObjectName("pushButton");
        pushButton->setMinimumSize(QSize(80, 50));
        pushButton->setMaximumSize(QSize(80, 50));
        QFont font8;
        font8.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font8.setPointSize(14);
        font8.setBold(false);
        font8.setItalic(false);
        pushButton->setFont(font8);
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

        horizontalLayout->addWidget(pushButton);


        retranslateUi(TicketInfo);

        QMetaObject::connectSlotsByName(TicketInfo);
    } // setupUi

    void retranslateUi(QWidget *TicketInfo)
    {
        TicketInfo->setWindowTitle(QCoreApplication::translate("TicketInfo", "Form", nullptr));
        label->setText(QString());
        aircraftCompany->setText(QCoreApplication::translate("TicketInfo", "\344\270\234\346\226\271\350\210\252\347\251\272", nullptr));
        airplaneCode->setText(QCoreApplication::translate("TicketInfo", "MU5099", nullptr));
        airplaneType->setText(QCoreApplication::translate("TicketInfo", "CR9", nullptr));
        depatureTime->setText(QCoreApplication::translate("TicketInfo", "07:00", nullptr));
        secondDayStart->setText(QString());
        depaturePort->setText(QCoreApplication::translate("TicketInfo", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        toImage->setText(QString());
        arriveTime->setText(QCoreApplication::translate("TicketInfo", "09:20", nullptr));
        secondDayArrive->setText(QCoreApplication::translate("TicketInfo", "+1", nullptr));
        destionationPort->setText(QCoreApplication::translate("TicketInfo", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        priceStandard->setText(QCoreApplication::translate("TicketInfo", "\357\277\245", nullptr));
        price->setText(QCoreApplication::translate("TicketInfo", "800", nullptr));
        downTo->setText(QCoreApplication::translate("TicketInfo", "\350\265\267", nullptr));
        pushButton->setText(QCoreApplication::translate("TicketInfo", "\350\256\242\347\245\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TicketInfo: public Ui_TicketInfo {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TICKETINFO_H
