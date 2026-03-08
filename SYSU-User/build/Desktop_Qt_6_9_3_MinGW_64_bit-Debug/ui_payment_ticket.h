/********************************************************************************
** Form generated from reading UI file 'payment_ticket.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PAYMENT_TICKET_H
#define UI_PAYMENT_TICKET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_payment_ticket
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout_5;
    QLabel *AircraftCompany;
    QHBoxLayout *horizontalLayout_6;
    QLabel *AirplaneCode;
    QLabel *AirplaneType;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_7;
    QLabel *DepatureTime;
    QLabel *SecondDayStart;
    QLabel *DepaturePort;
    QLabel *To;
    QVBoxLayout *verticalLayout_7;
    QHBoxLayout *horizontalLayout_8;
    QLabel *ArriveTime;
    QLabel *SecondDayArrive;
    QLabel *DestionationPort;
    QLabel *Date;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label;
    QLabel *Passenger;
    QLabel *label_3;
    QLabel *Payment_number;
    QPushButton *Payment_button;

    void setupUi(QWidget *payment_ticket)
    {
        if (payment_ticket->objectName().isEmpty())
            payment_ticket->setObjectName("payment_ticket");
        payment_ticket->resize(831, 157);
        payment_ticket->setMinimumSize(QSize(790, 157));
        payment_ticket->setMaximumSize(QSize(831, 157));
        payment_ticket->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
"border:none;"));
        verticalLayoutWidget = new QWidget(payment_ticket);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(30, 10, 769, 136));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        horizontalLayout_5->setContentsMargins(0, -1, 10, -1);
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setSpacing(0);
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_5->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        verticalLayout_5->setContentsMargins(0, 0, -1, 0);
        AircraftCompany = new QLabel(verticalLayoutWidget);
        AircraftCompany->setObjectName("AircraftCompany");
        AircraftCompany->setMinimumSize(QSize(155, 55));
        AircraftCompany->setMaximumSize(QSize(155, 55));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(27);
        AircraftCompany->setFont(font);
        AircraftCompany->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"border:none;"));
        AircraftCompany->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_5->addWidget(AircraftCompany);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setSpacing(0);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalLayout_6->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        AirplaneCode = new QLabel(verticalLayoutWidget);
        AirplaneCode->setObjectName("AirplaneCode");
        AirplaneCode->setMinimumSize(QSize(70, 25));
        AirplaneCode->setMaximumSize(QSize(70, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(11);
        font1.setBold(false);
        AirplaneCode->setFont(font1);
        AirplaneCode->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"border:none;"));
        AirplaneCode->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_6->addWidget(AirplaneCode);

        AirplaneType = new QLabel(verticalLayoutWidget);
        AirplaneType->setObjectName("AirplaneType");
        AirplaneType->setMinimumSize(QSize(60, 25));
        AirplaneType->setMaximumSize(QSize(60, 30));
        AirplaneType->setFont(font1);
        AirplaneType->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"border:none;"));
        AirplaneType->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_6->addWidget(AirplaneType);


        verticalLayout_5->addLayout(horizontalLayout_6);


        horizontalLayout_5->addLayout(verticalLayout_5);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setSpacing(0);
        verticalLayout_6->setObjectName("verticalLayout_6");
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        DepatureTime = new QLabel(verticalLayoutWidget);
        DepatureTime->setObjectName("DepatureTime");
        DepatureTime->setMinimumSize(QSize(120, 55));
        DepatureTime->setMaximumSize(QSize(120, 55));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(30);
        font2.setBold(true);
        DepatureTime->setFont(font2);
        DepatureTime->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"border:none;"));
        DepatureTime->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_7->addWidget(DepatureTime);

        SecondDayStart = new QLabel(verticalLayoutWidget);
        SecondDayStart->setObjectName("SecondDayStart");
        SecondDayStart->setMinimumSize(QSize(25, 55));
        SecondDayStart->setMaximumSize(QSize(25, 55));

        horizontalLayout_7->addWidget(SecondDayStart);


        verticalLayout_6->addLayout(horizontalLayout_7);

        DepaturePort = new QLabel(verticalLayoutWidget);
        DepaturePort->setObjectName("DepaturePort");
        DepaturePort->setMinimumSize(QSize(150, 30));
        DepaturePort->setMaximumSize(QSize(150, 30));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(15);
        DepaturePort->setFont(font3);
        DepaturePort->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"border:none;"));
        DepaturePort->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_6->addWidget(DepaturePort);


        horizontalLayout_5->addLayout(verticalLayout_6);

        To = new QLabel(verticalLayoutWidget);
        To->setObjectName("To");
        To->setMinimumSize(QSize(100, 30));
        To->setMaximumSize(QSize(100, 30));
        To->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"border-image: url(:/TicketInfo/\347\256\255\345\244\264.png);\n"
""));

        horizontalLayout_5->addWidget(To);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setSpacing(0);
        verticalLayout_7->setObjectName("verticalLayout_7");
        verticalLayout_7->setSizeConstraint(QLayout::SizeConstraint::SetNoConstraint);
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        ArriveTime = new QLabel(verticalLayoutWidget);
        ArriveTime->setObjectName("ArriveTime");
        ArriveTime->setMinimumSize(QSize(120, 55));
        ArriveTime->setMaximumSize(QSize(120, 55));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(29);
        font4.setBold(false);
        ArriveTime->setFont(font4);
        ArriveTime->setStyleSheet(QString::fromUtf8("color:rgb(0,0,0); \n"
"border:none;"));
        ArriveTime->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_8->addWidget(ArriveTime);

        SecondDayArrive = new QLabel(verticalLayoutWidget);
        SecondDayArrive->setObjectName("SecondDayArrive");
        SecondDayArrive->setMinimumSize(QSize(25, 55));
        SecondDayArrive->setMaximumSize(QSize(25, 55));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(10);
        font5.setBold(true);
        SecondDayArrive->setFont(font5);
        SecondDayArrive->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"border:none;"));
        SecondDayArrive->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_8->addWidget(SecondDayArrive);


        verticalLayout_7->addLayout(horizontalLayout_8);

        DestionationPort = new QLabel(verticalLayoutWidget);
        DestionationPort->setObjectName("DestionationPort");
        DestionationPort->setMinimumSize(QSize(150, 30));
        DestionationPort->setMaximumSize(QSize(150, 30));
        DestionationPort->setFont(font3);
        DestionationPort->setStyleSheet(QString::fromUtf8("color:rgb(0,0,0); \n"
"border:none;"));
        DestionationPort->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_7->addWidget(DestionationPort);


        horizontalLayout_5->addLayout(verticalLayout_7);

        Date = new QLabel(verticalLayoutWidget);
        Date->setObjectName("Date");
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(24);
        font6.setBold(true);
        Date->setFont(font6);
        Date->setStyleSheet(QString::fromUtf8("color:rgb(0,0,0); \n"
"border:none;"));
        Date->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_5->addWidget(Date);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setSpacing(10);
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        horizontalLayout_9->setContentsMargins(-1, -1, 10, -1);
        label = new QLabel(verticalLayoutWidget);
        label->setObjectName("label");
        QFont font7;
        font7.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font7.setPointSize(18);
        label->setFont(font7);
        label->setStyleSheet(QString::fromUtf8("color:rgb(0,0,0); \n"
"border:none;"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_9->addWidget(label);

        Passenger = new QLabel(verticalLayoutWidget);
        Passenger->setObjectName("Passenger");
        Passenger->setFont(font7);
        Passenger->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"border:none;"));

        horizontalLayout_9->addWidget(Passenger);

        label_3 = new QLabel(verticalLayoutWidget);
        label_3->setObjectName("label_3");
        label_3->setFont(font7);
        label_3->setStyleSheet(QString::fromUtf8("color:rgb(0,0,0); \n"
"border:none;"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_9->addWidget(label_3);

        Payment_number = new QLabel(verticalLayoutWidget);
        Payment_number->setObjectName("Payment_number");
        QFont font8;
        font8.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font8.setPointSize(23);
        Payment_number->setFont(font8);
        Payment_number->setStyleSheet(QString::fromUtf8("color:rgb(0,0,0); \n"
"border:none;"));

        horizontalLayout_9->addWidget(Payment_number);

        Payment_button = new QPushButton(verticalLayoutWidget);
        Payment_button->setObjectName("Payment_button");
        Payment_button->setMinimumSize(QSize(100, 40));
        Payment_button->setMaximumSize(QSize(100, 40));
        QFont font9;
        font9.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font9.setPointSize(14);
        font9.setBold(false);
        font9.setItalic(false);
        Payment_button->setFont(font9);
        Payment_button->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
"background: rgb(85, 170, 127)\n"
"}"));

        horizontalLayout_9->addWidget(Payment_button);


        verticalLayout->addLayout(horizontalLayout_9);


        retranslateUi(payment_ticket);

        QMetaObject::connectSlotsByName(payment_ticket);
    } // setupUi

    void retranslateUi(QWidget *payment_ticket)
    {
        payment_ticket->setWindowTitle(QCoreApplication::translate("payment_ticket", "Form", nullptr));
        AircraftCompany->setText(QCoreApplication::translate("payment_ticket", "<html><head/><body><p><span style=\" font-weight:700;\">\344\270\234\346\226\271\350\210\252\347\251\272</span></p></body></html>", nullptr));
        AirplaneCode->setText(QCoreApplication::translate("payment_ticket", "MU5099", nullptr));
        AirplaneType->setText(QCoreApplication::translate("payment_ticket", "CR9", nullptr));
        DepatureTime->setText(QCoreApplication::translate("payment_ticket", "<html><head/><body><p><span style=\" font-weight:700;\">07:00</span></p></body></html>", nullptr));
        SecondDayStart->setStyleSheet(QCoreApplication::translate("payment_ticket", "color:rgb(118,113,113); \n"
"border:none;", nullptr));
        SecondDayStart->setText(QString());
        DepaturePort->setText(QCoreApplication::translate("payment_ticket", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        To->setText(QString());
        ArriveTime->setText(QCoreApplication::translate("payment_ticket", "<html><head/><body><p><span style=\" font-weight:700;\">09:20</span></p></body></html>", nullptr));
        SecondDayArrive->setText(QCoreApplication::translate("payment_ticket", "+1", nullptr));
        DestionationPort->setText(QCoreApplication::translate("payment_ticket", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        Date->setText(QCoreApplication::translate("payment_ticket", "<html><head/><body><p><span style=\" font-weight:700;\">2020/12/24</span></p></body></html>", nullptr));
        label->setText(QCoreApplication::translate("payment_ticket", "<html><head/><body><p><span style=\" font-weight:700;\">\344\271\230\350\275\246\344\272\272\357\274\232</span></p></body></html>", nullptr));
        Passenger->setText(QCoreApplication::translate("payment_ticket", "text", nullptr));
        label_3->setText(QCoreApplication::translate("payment_ticket", "<html><head/><body><p><span style=\" font-weight:700;\">\345\256\236\344\273\230\346\254\276\357\274\232\357\277\245</span></p></body></html>", nullptr));
        Payment_number->setText(QCoreApplication::translate("payment_ticket", "800", nullptr));
        Payment_button->setText(QCoreApplication::translate("payment_ticket", "\345\274\200\345\217\221\347\245\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class payment_ticket: public Ui_payment_ticket {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PAYMENT_TICKET_H
