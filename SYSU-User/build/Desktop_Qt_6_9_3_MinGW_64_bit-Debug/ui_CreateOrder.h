/********************************************************************************
** Form generated from reading UI file 'CreateOrder.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CREATEORDER_H
#define UI_CREATEORDER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CreateOrder
{
public:
    QLabel *priceStandard;
    QLabel *verifybg;
    QLabel *title;
    QLabel *phoneNumber;
    QComboBox *passengerList;
    QPushButton *createCancel;
    QLabel *choiceReminder;
    QLabel *phonePrompt;
    QLabel *price;
    QLabel *IDNumber;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout_4;
    QLabel *aircraftCompany;
    QVBoxLayout *verticalLayout;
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
    QLabel *passengerPrompt;
    QPushButton *pay;
    QLabel *IDprompt;

    void setupUi(QWidget *CreateOrder)
    {
        if (CreateOrder->objectName().isEmpty())
            CreateOrder->setObjectName("CreateOrder");
        CreateOrder->resize(1200, 500);
        priceStandard = new QLabel(CreateOrder);
        priceStandard->setObjectName("priceStandard");
        priceStandard->setGeometry(QRect(490, 340, 53, 51));
        QFont font;
        font.setPointSize(36);
        priceStandard->setFont(font);
        priceStandard->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        priceStandard->setAlignment(Qt::AlignmentFlag::AlignCenter);
        verifybg = new QLabel(CreateOrder);
        verifybg->setObjectName("verifybg");
        verifybg->setGeometry(QRect(50, 0, 1100, 500));
        verifybg->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        title = new QLabel(CreateOrder);
        title->setObjectName("title");
        title->setGeometry(QRect(530, 0, 150, 80));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(30);
        title->setFont(font1);
        title->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        title->setAlignment(Qt::AlignmentFlag::AlignCenter);
        phoneNumber = new QLabel(CreateOrder);
        phoneNumber->setObjectName("phoneNumber");
        phoneNumber->setGeometry(QRect(920, 280, 141, 31));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(15);
        phoneNumber->setFont(font2);
        passengerList = new QComboBox(CreateOrder);
        passengerList->setObjectName("passengerList");
        passengerList->setGeometry(QRect(240, 280, 161, 31));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(16);
        font3.setBold(false);
        font3.setItalic(false);
        passengerList->setFont(font3);
        passengerList->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"background-color:transparent;\n"
"color:rgb(0, 0, 0);\n"
"font: 16pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"border:0px;\n"
"padding: 5px;\n"
"} \n"
"\n"
"QComboBox QAbstractItemView{\n"
"background:rgb(232, 253, 236);\n"
"border:0px;\n"
"color:rgb(0, 0, 0);\n"
"border-radius:0px 0px 5px 5px;\n"
"font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"outline: 0px; \n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item{\n"
"background-color:rgb(232, 253, 236);\n"
"padding: 5px;\n"
"}\n"
"QComboBox QAbstractItemView::item:hover{ \n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"QComboBox QAbstractItemView::item:selected{\n"
"background-color:rgb(100, 200, 0);\n"
"color:#ffffff;\n"
"}\n"
"\n"
"QComboBox QScrollBar{\n"
"background-color:rgb(209, 251, 212)\n"
"}\n"
"QComboBox QScrollBar::handle{\n"
"background-color:rgb(183, 246, 177);\n"
"min-height: 40px;\n"
"}\n"
""));
        passengerList->setMaxVisibleItems(5);
        createCancel = new QPushButton(CreateOrder);
        createCancel->setObjectName("createCancel");
        createCancel->setGeometry(QRect(730, 420, 161, 50));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(14);
        font4.setBold(false);
        font4.setItalic(false);
        createCancel->setFont(font4);
        createCancel->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        createCancel->setFlat(true);
        choiceReminder = new QLabel(CreateOrder);
        choiceReminder->setObjectName("choiceReminder");
        choiceReminder->setGeometry(QRect(260, 320, 261, 81));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(12);
        choiceReminder->setFont(font5);
        choiceReminder->setStyleSheet(QString::fromUtf8("color: rgb(255, 10, 47);"));
        choiceReminder->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignTop);
        phonePrompt = new QLabel(CreateOrder);
        phonePrompt->setObjectName("phonePrompt");
        phonePrompt->setGeometry(QRect(820, 280, 91, 31));
        phonePrompt->setFont(font2);
        price = new QLabel(CreateOrder);
        price->setObjectName("price");
        price->setGeometry(QRect(570, 340, 231, 51));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(36);
        price->setFont(font6);
        price->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        IDNumber = new QLabel(CreateOrder);
        IDNumber->setObjectName("IDNumber");
        IDNumber->setGeometry(QRect(590, 280, 211, 31));
        QFont font7;
        font7.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font7.setPointSize(14);
        IDNumber->setFont(font7);
        horizontalLayoutWidget = new QWidget(CreateOrder);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(190, 100, 831, 141));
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
        QFont font8;
        font8.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font8.setPointSize(20);
        aircraftCompany->setFont(font8);
        aircraftCompany->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_4->addWidget(aircraftCompany);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        airplaneCode = new QLabel(horizontalLayoutWidget);
        airplaneCode->setObjectName("airplaneCode");
        airplaneCode->setMinimumSize(QSize(70, 25));
        QFont font9;
        font9.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font9.setPointSize(18);
        airplaneCode->setFont(font9);
        airplaneCode->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        airplaneCode->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout->addWidget(airplaneCode);

        airplaneType = new QLabel(horizontalLayoutWidget);
        airplaneType->setObjectName("airplaneType");
        airplaneType->setMinimumSize(QSize(60, 25));
        airplaneType->setFont(font9);
        airplaneType->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        airplaneType->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout->addWidget(airplaneType);


        verticalLayout_4->addLayout(verticalLayout);


        horizontalLayout->addLayout(verticalLayout_4);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        depatureTime = new QLabel(horizontalLayoutWidget);
        depatureTime->setObjectName("depatureTime");
        depatureTime->setMinimumSize(QSize(120, 80));
        QFont font10;
        font10.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font10.setPointSize(40);
        depatureTime->setFont(font10);
        depatureTime->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_3->addWidget(depatureTime);

        secondDayStart = new QLabel(horizontalLayoutWidget);
        secondDayStart->setObjectName("secondDayStart");
        secondDayStart->setMinimumSize(QSize(25, 55));

        horizontalLayout_3->addWidget(secondDayStart);


        verticalLayout_3->addLayout(horizontalLayout_3);

        depaturePort = new QLabel(horizontalLayoutWidget);
        depaturePort->setObjectName("depaturePort");
        depaturePort->setMinimumSize(QSize(150, 30));
        depaturePort->setFont(font9);
        depaturePort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        depaturePort->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_3->addWidget(depaturePort);


        horizontalLayout->addLayout(verticalLayout_3);

        toImage = new QLabel(horizontalLayoutWidget);
        toImage->setObjectName("toImage");
        toImage->setMinimumSize(QSize(100, 60));
        toImage->setMaximumSize(QSize(150, 60));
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
        arriveTime->setMinimumSize(QSize(120, 80));
        QFont font11;
        font11.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font11.setPointSize(40);
        font11.setBold(false);
        arriveTime->setFont(font11);
        arriveTime->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(arriveTime);

        secondDayArrive = new QLabel(horizontalLayoutWidget);
        secondDayArrive->setObjectName("secondDayArrive");
        secondDayArrive->setMinimumSize(QSize(25, 55));
        QFont font12;
        font12.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font12.setPointSize(10);
        font12.setBold(true);
        secondDayArrive->setFont(font12);
        secondDayArrive->setStyleSheet(QString::fromUtf8("color:rgb(118,113,113); "));
        secondDayArrive->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(secondDayArrive);


        verticalLayout_2->addLayout(horizontalLayout_2);

        destionationPort = new QLabel(horizontalLayoutWidget);
        destionationPort->setObjectName("destionationPort");
        destionationPort->setMinimumSize(QSize(150, 30));
        destionationPort->setFont(font9);
        destionationPort->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        destionationPort->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_2->addWidget(destionationPort);


        horizontalLayout->addLayout(verticalLayout_2);

        date = new QLabel(horizontalLayoutWidget);
        date->setObjectName("date");
        QFont font13;
        font13.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font13.setPointSize(25);
        date->setFont(font13);
        date->setStyleSheet(QString::fromUtf8(""));
        date->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(date);

        passengerPrompt = new QLabel(CreateOrder);
        passengerPrompt->setObjectName("passengerPrompt");
        passengerPrompt->setGeometry(QRect(120, 260, 111, 41));
        passengerPrompt->setFont(font9);
        passengerPrompt->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        pay = new QPushButton(CreateOrder);
        pay->setObjectName("pay");
        pay->setGeometry(QRect(280, 420, 161, 50));
        pay->setFont(font4);
        pay->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        pay->setAutoDefault(false);
        pay->setFlat(true);
        IDprompt = new QLabel(CreateOrder);
        IDprompt->setObjectName("IDprompt");
        IDprompt->setGeometry(QRect(450, 280, 141, 31));
        IDprompt->setFont(font2);
        verifybg->raise();
        title->raise();
        phoneNumber->raise();
        passengerList->raise();
        createCancel->raise();
        choiceReminder->raise();
        phonePrompt->raise();
        price->raise();
        IDNumber->raise();
        horizontalLayoutWidget->raise();
        passengerPrompt->raise();
        pay->raise();
        IDprompt->raise();
        priceStandard->raise();

        retranslateUi(CreateOrder);

        pay->setDefault(false);


        QMetaObject::connectSlotsByName(CreateOrder);
    } // setupUi

    void retranslateUi(QWidget *CreateOrder)
    {
        CreateOrder->setWindowTitle(QCoreApplication::translate("CreateOrder", "Form", nullptr));
        priceStandard->setText(QCoreApplication::translate("CreateOrder", "\357\277\245", nullptr));
        verifybg->setText(QString());
        title->setText(QCoreApplication::translate("CreateOrder", "\350\256\242   \347\245\250", nullptr));
        phoneNumber->setText(QCoreApplication::translate("CreateOrder", "12345678910", nullptr));
        createCancel->setText(QCoreApplication::translate("CreateOrder", "\345\217\226     \346\266\210", nullptr));
        choiceReminder->setText(QCoreApplication::translate("CreateOrder", "\350\257\267\351\200\211\346\213\251\345\207\272\350\241\214\344\272\272", nullptr));
        phonePrompt->setText(QCoreApplication::translate("CreateOrder", "\347\224\265\350\257\235\345\217\267\347\240\201\357\274\232", nullptr));
        price->setText(QCoreApplication::translate("CreateOrder", "800.00", nullptr));
        IDNumber->setText(QCoreApplication::translate("CreateOrder", "000000000000000000", nullptr));
        aircraftCompany->setText(QCoreApplication::translate("CreateOrder", "\344\270\234\346\226\271\350\210\252\347\251\272", nullptr));
        airplaneCode->setText(QCoreApplication::translate("CreateOrder", "MU5099", nullptr));
        airplaneType->setText(QCoreApplication::translate("CreateOrder", "CR9", nullptr));
        depatureTime->setText(QCoreApplication::translate("CreateOrder", "07:00", nullptr));
        secondDayStart->setText(QString());
        depaturePort->setText(QCoreApplication::translate("CreateOrder", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        toImage->setText(QString());
        arriveTime->setText(QCoreApplication::translate("CreateOrder", "09:20", nullptr));
        secondDayArrive->setText(QCoreApplication::translate("CreateOrder", "+1", nullptr));
        destionationPort->setText(QCoreApplication::translate("CreateOrder", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        date->setText(QCoreApplication::translate("CreateOrder", "2020\n"
"12/24", nullptr));
        passengerPrompt->setText(QCoreApplication::translate("CreateOrder", "\345\207\272\350\241\214\344\272\272\357\274\232", nullptr));
        pay->setText(QCoreApplication::translate("CreateOrder", "\346\224\257   \344\273\230", nullptr));
        IDprompt->setText(QCoreApplication::translate("CreateOrder", "\345\261\205\346\260\221\350\272\253\344\273\275\350\257\201\345\217\267\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CreateOrder: public Ui_CreateOrder {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CREATEORDER_H
