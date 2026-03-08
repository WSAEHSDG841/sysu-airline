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
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AirlineInfo
{
public:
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
    QLabel *date;
    QLabel *secondDayArrive;
    QLabel *destionationPort;
    QLabel *label;

    void setupUi(QWidget *AirlineInfo)
    {
        if (AirlineInfo->objectName().isEmpty())
            AirlineInfo->setObjectName("AirlineInfo");
        AirlineInfo->resize(900, 140);
        AirlineInfo->setMinimumSize(QSize(900, 140));
        AirlineInfo->setMaximumSize(QSize(1140, 140));
        horizontalLayoutWidget = new QWidget(AirlineInfo);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(80, 0, 741, 141));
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
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(11);
        airplaneType->setFont(font2);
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
        depatureTime->setFont(font);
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
        depaturePort->setFont(font2);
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
        font3.setPointSize(20);
        font3.setBold(false);
        arriveTime->setFont(font3);
        arriveTime->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(arriveTime);

        date = new QLabel(horizontalLayoutWidget);
        date->setObjectName("date");
        date->setFont(font);
        date->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        date->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(date);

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
        destionationPort->setFont(font2);
        destionationPort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        destionationPort->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout_2->addWidget(destionationPort);


        horizontalLayout->addLayout(verticalLayout_2);

        label = new QLabel(AirlineInfo);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 900, 140));
        label->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        label->raise();
        horizontalLayoutWidget->raise();

        retranslateUi(AirlineInfo);

        QMetaObject::connectSlotsByName(AirlineInfo);
    } // setupUi

    void retranslateUi(QWidget *AirlineInfo)
    {
        AirlineInfo->setWindowTitle(QCoreApplication::translate("AirlineInfo", "Form", nullptr));
        aircraftCompany->setText(QCoreApplication::translate("AirlineInfo", "\344\270\234\346\226\271\350\210\252\347\251\272", nullptr));
        airplaneCode->setText(QCoreApplication::translate("AirlineInfo", "MU5099", nullptr));
        airplaneType->setText(QCoreApplication::translate("AirlineInfo", "CR9", nullptr));
        depatureTime->setText(QCoreApplication::translate("AirlineInfo", "07:00", nullptr));
        secondDayStart->setText(QString());
        depaturePort->setText(QCoreApplication::translate("AirlineInfo", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        toImage->setText(QString());
        arriveTime->setText(QCoreApplication::translate("AirlineInfo", "09:20", nullptr));
        date->setText(QCoreApplication::translate("AirlineInfo", "2020/12/24", nullptr));
        secondDayArrive->setText(QCoreApplication::translate("AirlineInfo", "+1", nullptr));
        destionationPort->setText(QCoreApplication::translate("AirlineInfo", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class AirlineInfo: public Ui_AirlineInfo {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AIRLINEINFO_H
