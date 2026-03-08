/********************************************************************************
** Form generated from reading UI file 'ShowUsed.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SHOWUSED_H
#define UI_SHOWUSED_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ShowUsed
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
    QLabel *bg;

    void setupUi(QWidget *ShowUsed)
    {
        if (ShowUsed->objectName().isEmpty())
            ShowUsed->setObjectName("ShowUsed");
        ShowUsed->setEnabled(true);
        ShowUsed->resize(1100, 154);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ShowUsed->sizePolicy().hasHeightForWidth());
        ShowUsed->setSizePolicy(sizePolicy);
        ShowUsed->setMaximumSize(QSize(1100, 170));
        verticalLayoutWidget = new QWidget(ShowUsed);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(50, 0, 971, 131));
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
        AircraftCompany->setMaximumSize(QSize(155, 55));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(20);
        AircraftCompany->setFont(font);
        AircraftCompany->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_5->addWidget(AircraftCompany);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setSpacing(0);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalLayout_6->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        AirplaneCode = new QLabel(verticalLayoutWidget);
        AirplaneCode->setObjectName("AirplaneCode");
        AirplaneCode->setMaximumSize(QSize(70, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(10);
        AirplaneCode->setFont(font1);
        AirplaneCode->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"border:none;"));
        AirplaneCode->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        horizontalLayout_6->addWidget(AirplaneCode);

        AirplaneType = new QLabel(verticalLayoutWidget);
        AirplaneType->setObjectName("AirplaneType");
        AirplaneType->setMaximumSize(QSize(60, 30));
        AirplaneType->setFont(font1);
        AirplaneType->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"border:none;"));
        AirplaneType->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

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
        DepatureTime->setMaximumSize(QSize(120, 55));
        DepatureTime->setFont(font);
        DepatureTime->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        horizontalLayout_7->addWidget(DepatureTime);

        SecondDayStart = new QLabel(verticalLayoutWidget);
        SecondDayStart->setObjectName("SecondDayStart");
        SecondDayStart->setMinimumSize(QSize(25, 55));
        SecondDayStart->setMaximumSize(QSize(25, 55));

        horizontalLayout_7->addWidget(SecondDayStart);


        verticalLayout_6->addLayout(horizontalLayout_7);

        DepaturePort = new QLabel(verticalLayoutWidget);
        DepaturePort->setObjectName("DepaturePort");
        DepaturePort->setMaximumSize(QSize(150, 30));
        DepaturePort->setFont(font1);
        DepaturePort->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"border:none;"));
        DepaturePort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_6->addWidget(DepaturePort);


        horizontalLayout_5->addLayout(verticalLayout_6);

        To = new QLabel(verticalLayoutWidget);
        To->setObjectName("To");
        To->setMaximumSize(QSize(100, 30));
        To->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"border-image: url(:/TicketInfo/toimage.png);"));

        horizontalLayout_5->addWidget(To);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setSpacing(0);
        verticalLayout_7->setObjectName("verticalLayout_7");
        verticalLayout_7->setSizeConstraint(QLayout::SizeConstraint::SetNoConstraint);
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        ArriveTime = new QLabel(verticalLayoutWidget);
        ArriveTime->setObjectName("ArriveTime");
        ArriveTime->setMaximumSize(QSize(120, 55));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(20);
        font2.setBold(false);
        ArriveTime->setFont(font2);
        ArriveTime->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        horizontalLayout_8->addWidget(ArriveTime);

        SecondDayArrive = new QLabel(verticalLayoutWidget);
        SecondDayArrive->setObjectName("SecondDayArrive");
        SecondDayArrive->setMinimumSize(QSize(25, 55));
        SecondDayArrive->setMaximumSize(QSize(25, 55));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(10);
        font3.setBold(true);
        SecondDayArrive->setFont(font3);
        SecondDayArrive->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"border:none;"));
        SecondDayArrive->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_8->addWidget(SecondDayArrive);


        verticalLayout_7->addLayout(horizontalLayout_8);

        DestionationPort = new QLabel(verticalLayoutWidget);
        DestionationPort->setObjectName("DestionationPort");
        DestionationPort->setMaximumSize(QSize(150, 30));
        DestionationPort->setFont(font1);
        DestionationPort->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
"border:none;"));
        DestionationPort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_7->addWidget(DestionationPort);


        horizontalLayout_5->addLayout(verticalLayout_7);

        Date = new QLabel(verticalLayoutWidget);
        Date->setObjectName("Date");
        Date->setFont(font);
        Date->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); \n"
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
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(18);
        label->setFont(font4);
        label->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);\n"
"border:none;"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_9->addWidget(label);

        Passenger = new QLabel(verticalLayoutWidget);
        Passenger->setObjectName("Passenger");
        Passenger->setFont(font4);
        Passenger->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);\n"
"border:none;"));

        horizontalLayout_9->addWidget(Passenger);

        label_3 = new QLabel(verticalLayoutWidget);
        label_3->setObjectName("label_3");
        label_3->setFont(font4);
        label_3->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);\n"
"border:none;"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_9->addWidget(label_3);

        Payment_number = new QLabel(verticalLayoutWidget);
        Payment_number->setObjectName("Payment_number");
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(30);
        Payment_number->setFont(font5);
        Payment_number->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);\n"
"border:none;"));

        horizontalLayout_9->addWidget(Payment_number);

        Payment_button = new QPushButton(verticalLayoutWidget);
        Payment_button->setObjectName("Payment_button");
        Payment_button->setMaximumSize(QSize(100, 40));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(14);
        font6.setBold(false);
        font6.setItalic(false);
        Payment_button->setFont(font6);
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
"background: rgb(14, 126, 12);\n"
"}\n"
""));

        horizontalLayout_9->addWidget(Payment_button);


        verticalLayout->addLayout(horizontalLayout_9);

        bg = new QLabel(ShowUsed);
        bg->setObjectName("bg");
        bg->setGeometry(QRect(0, -1, 1100, 131));
        bg->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        bg->raise();
        verticalLayoutWidget->raise();

        retranslateUi(ShowUsed);

        QMetaObject::connectSlotsByName(ShowUsed);
    } // setupUi

    void retranslateUi(QWidget *ShowUsed)
    {
        ShowUsed->setWindowTitle(QCoreApplication::translate("ShowUsed", "Form", nullptr));
        AircraftCompany->setStyleSheet(QCoreApplication::translate("ShowUsed", "color:rgb(118,113,113); \n"
"border:none;", nullptr));
        AircraftCompany->setText(QCoreApplication::translate("ShowUsed", "\344\270\234\346\226\271\350\210\252\347\251\272", nullptr));
        AirplaneCode->setText(QCoreApplication::translate("ShowUsed", "MU5099", nullptr));
        AirplaneType->setText(QCoreApplication::translate("ShowUsed", "CR9", nullptr));
        DepatureTime->setStyleSheet(QCoreApplication::translate("ShowUsed", "color:rgb(118,113,113); \n"
"border:none;", nullptr));
        DepatureTime->setText(QCoreApplication::translate("ShowUsed", "07:00", nullptr));
        SecondDayStart->setStyleSheet(QCoreApplication::translate("ShowUsed", "color:rgb(118,113,113); \n"
"border:none;", nullptr));
        SecondDayStart->setText(QString());
        DepaturePort->setText(QCoreApplication::translate("ShowUsed", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        To->setText(QString());
        ArriveTime->setStyleSheet(QCoreApplication::translate("ShowUsed", "color:rgb(118,113,113); \n"
"border:none;", nullptr));
        ArriveTime->setText(QCoreApplication::translate("ShowUsed", "09:20", nullptr));
        SecondDayArrive->setText(QCoreApplication::translate("ShowUsed", "+1", nullptr));
        DestionationPort->setText(QCoreApplication::translate("ShowUsed", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        Date->setText(QCoreApplication::translate("ShowUsed", "2020/12/24", nullptr));
        label->setText(QCoreApplication::translate("ShowUsed", "\344\271\230\350\275\246\344\272\272\357\274\232", nullptr));
        Passenger->setText(QCoreApplication::translate("ShowUsed", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("ShowUsed", "\345\256\236\344\273\230\346\254\276\357\274\232\357\277\245", nullptr));
        Payment_number->setText(QCoreApplication::translate("ShowUsed", "800", nullptr));
        Payment_button->setText(QCoreApplication::translate("ShowUsed", "\345\274\200\345\217\221\347\245\250", nullptr));
        bg->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ShowUsed: public Ui_ShowUsed {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SHOWUSED_H
