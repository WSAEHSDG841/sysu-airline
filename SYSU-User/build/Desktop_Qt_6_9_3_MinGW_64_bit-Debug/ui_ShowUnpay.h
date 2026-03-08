/********************************************************************************
** Form generated from reading UI file 'ShowUnpay.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SHOWUNPAY_H
#define UI_SHOWUNPAY_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ShowUnpay
{
public:
    QLabel *bg;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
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
    QLabel *date;
    QHBoxLayout *horizontalLayout_5;
    QLabel *passengerPrompt;
    QLabel *passengerName;
    QLabel *payPrompt;
    QLabel *price;
    QPushButton *pushButton;
    QPushButton *pushButton_2;

    void setupUi(QWidget *ShowUnpay)
    {
        if (ShowUnpay->objectName().isEmpty())
            ShowUnpay->setObjectName("ShowUnpay");
        ShowUnpay->resize(1100, 170);
        ShowUnpay->setMaximumSize(QSize(1100, 170));
        bg = new QLabel(ShowUnpay);
        bg->setObjectName("bg");
        bg->setGeometry(QRect(0, 0, 1100, 131));
        bg->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        verticalLayoutWidget = new QWidget(ShowUnpay);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(80, 0, 921, 131));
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
        aircraftCompany = new QLabel(verticalLayoutWidget);
        aircraftCompany->setObjectName("aircraftCompany");
        aircraftCompany->setMaximumSize(QSize(180, 55));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(20);
        aircraftCompany->setFont(font);
        aircraftCompany->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_4->addWidget(aircraftCompany);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        airplaneCode = new QLabel(verticalLayoutWidget);
        airplaneCode->setObjectName("airplaneCode");
        airplaneCode->setMaximumSize(QSize(70, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(12);
        airplaneCode->setFont(font1);
        airplaneCode->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        airplaneCode->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        horizontalLayout_4->addWidget(airplaneCode);

        airplaneType = new QLabel(verticalLayoutWidget);
        airplaneType->setObjectName("airplaneType");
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
        depatureTime = new QLabel(verticalLayoutWidget);
        depatureTime->setObjectName("depatureTime");
        depatureTime->setMaximumSize(QSize(150, 55));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(25);
        depatureTime->setFont(font2);
        depatureTime->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        horizontalLayout_3->addWidget(depatureTime);

        secondDayStart = new QLabel(verticalLayoutWidget);
        secondDayStart->setObjectName("secondDayStart");
        secondDayStart->setMinimumSize(QSize(30, 55));
        secondDayStart->setMaximumSize(QSize(30, 55));

        horizontalLayout_3->addWidget(secondDayStart);


        verticalLayout_3->addLayout(horizontalLayout_3);

        depaturePort = new QLabel(verticalLayoutWidget);
        depaturePort->setObjectName("depaturePort");
        depaturePort->setMaximumSize(QSize(150, 30));
        depaturePort->setFont(font1);
        depaturePort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        depaturePort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_3->addWidget(depaturePort);


        horizontalLayout->addLayout(verticalLayout_3);

        toImage = new QLabel(verticalLayoutWidget);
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
        arriveTime = new QLabel(verticalLayoutWidget);
        arriveTime->setObjectName("arriveTime");
        arriveTime->setMaximumSize(QSize(150, 55));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(25);
        font3.setBold(false);
        arriveTime->setFont(font3);
        arriveTime->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        horizontalLayout_2->addWidget(arriveTime);

        secondDayArrive = new QLabel(verticalLayoutWidget);
        secondDayArrive->setObjectName("secondDayArrive");
        secondDayArrive->setMinimumSize(QSize(30, 55));
        secondDayArrive->setMaximumSize(QSize(30, 55));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(10);
        font4.setBold(true);
        secondDayArrive->setFont(font4);
        secondDayArrive->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); "));
        secondDayArrive->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(secondDayArrive);


        verticalLayout_2->addLayout(horizontalLayout_2);

        destionationPort = new QLabel(verticalLayoutWidget);
        destionationPort->setObjectName("destionationPort");
        destionationPort->setMaximumSize(QSize(150, 30));
        destionationPort->setFont(font1);
        destionationPort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        destionationPort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_2->addWidget(destionationPort);


        horizontalLayout->addLayout(verticalLayout_2);

        date = new QLabel(verticalLayoutWidget);
        date->setObjectName("date");
        date->setFont(font);
        date->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        date->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(date);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        passengerPrompt = new QLabel(verticalLayoutWidget);
        passengerPrompt->setObjectName("passengerPrompt");
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(18);
        passengerPrompt->setFont(font5);
        passengerPrompt->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        passengerPrompt->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_5->addWidget(passengerPrompt);

        passengerName = new QLabel(verticalLayoutWidget);
        passengerName->setObjectName("passengerName");
        passengerName->setFont(font5);
        passengerName->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));

        horizontalLayout_5->addWidget(passengerName);

        payPrompt = new QLabel(verticalLayoutWidget);
        payPrompt->setObjectName("payPrompt");
        payPrompt->setFont(font5);
        payPrompt->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        payPrompt->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_5->addWidget(payPrompt);

        price = new QLabel(verticalLayoutWidget);
        price->setObjectName("price");
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(30);
        price->setFont(font6);
        price->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));

        horizontalLayout_5->addWidget(price);

        pushButton = new QPushButton(verticalLayoutWidget);
        pushButton->setObjectName("pushButton");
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

        horizontalLayout_5->addWidget(pushButton);

        pushButton_2 = new QPushButton(verticalLayoutWidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setMaximumSize(QSize(100, 50));
        QFont font7;
        font7.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font7.setPointSize(14);
        font7.setBold(false);
        font7.setItalic(false);
        pushButton_2->setFont(font7);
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

        horizontalLayout_5->addWidget(pushButton_2);


        verticalLayout->addLayout(horizontalLayout_5);


        retranslateUi(ShowUnpay);

        QMetaObject::connectSlotsByName(ShowUnpay);
    } // setupUi

    void retranslateUi(QWidget *ShowUnpay)
    {
        ShowUnpay->setWindowTitle(QCoreApplication::translate("ShowUnpay", "Form", nullptr));
        bg->setText(QString());
        aircraftCompany->setText(QCoreApplication::translate("ShowUnpay", "\344\270\234\346\226\271\350\210\252\347\251\272", nullptr));
        airplaneCode->setText(QCoreApplication::translate("ShowUnpay", "MU5099", nullptr));
        airplaneType->setText(QCoreApplication::translate("ShowUnpay", "CR9", nullptr));
        depatureTime->setText(QCoreApplication::translate("ShowUnpay", "07:00", nullptr));
        secondDayStart->setText(QString());
        depaturePort->setText(QCoreApplication::translate("ShowUnpay", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        toImage->setText(QString());
        arriveTime->setText(QCoreApplication::translate("ShowUnpay", "09:20", nullptr));
        secondDayArrive->setText(QCoreApplication::translate("ShowUnpay", "+1", nullptr));
        destionationPort->setText(QCoreApplication::translate("ShowUnpay", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        date->setText(QCoreApplication::translate("ShowUnpay", "2020/12/24", nullptr));
        passengerPrompt->setText(QCoreApplication::translate("ShowUnpay", "\344\271\230\350\275\246\344\272\272\357\274\232", nullptr));
        passengerName->setText(QCoreApplication::translate("ShowUnpay", "TextLabel", nullptr));
        payPrompt->setText(QCoreApplication::translate("ShowUnpay", "\351\207\221\351\242\235\357\274\232\357\277\245", nullptr));
        price->setText(QCoreApplication::translate("ShowUnpay", "800.00", nullptr));
        pushButton->setText(QCoreApplication::translate("ShowUnpay", "\345\216\273 \346\224\257 \344\273\230", nullptr));
        pushButton_2->setText(QCoreApplication::translate("ShowUnpay", "\345\217\226  \346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ShowUnpay: public Ui_ShowUnpay {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SHOWUNPAY_H
