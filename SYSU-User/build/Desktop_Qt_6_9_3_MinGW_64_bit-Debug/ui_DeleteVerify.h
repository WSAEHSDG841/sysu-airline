/********************************************************************************
** Form generated from reading UI file 'DeleteVerify.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DELETEVERIFY_H
#define UI_DELETEVERIFY_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DeleteVerify
{
public:
    QLabel *priceStandard_2;
    QLabel *price;
    QLabel *IDprompt;
    QPushButton *createCancel;
    QLabel *title;
    QLabel *verifybg;
    QLabel *label_2;
    QLabel *phoneNumber;
    QLabel *passengerPrompt;
    QLabel *priceStandard;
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
    QLabel *IDNumber;
    QPushButton *pay;
    QLabel *phonePrompt;
    QLabel *passengerName;
    QLabel *returnPrice;

    void setupUi(QWidget *DeleteVerify)
    {
        if (DeleteVerify->objectName().isEmpty())
            DeleteVerify->setObjectName("DeleteVerify");
        DeleteVerify->resize(1200, 500);
        priceStandard_2 = new QLabel(DeleteVerify);
        priceStandard_2->setObjectName("priceStandard_2");
        priceStandard_2->setGeometry(QRect(680, 290, 161, 51));
        QFont font;
        font.setPointSize(18);
        priceStandard_2->setFont(font);
        priceStandard_2->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        priceStandard_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        price = new QLabel(DeleteVerify);
        price->setObjectName("price");
        price->setGeometry(QRect(410, 290, 231, 51));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(24);
        price->setFont(font1);
        price->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        IDprompt = new QLabel(DeleteVerify);
        IDprompt->setObjectName("IDprompt");
        IDprompt->setGeometry(QRect(400, 240, 141, 31));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(15);
        IDprompt->setFont(font2);
        createCancel = new QPushButton(DeleteVerify);
        createCancel->setObjectName("createCancel");
        createCancel->setGeometry(QRect(710, 430, 161, 50));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(14);
        font3.setBold(false);
        font3.setItalic(false);
        createCancel->setFont(font3);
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
        title = new QLabel(DeleteVerify);
        title->setObjectName("title");
        title->setGeometry(QRect(530, 0, 131, 51));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(30);
        title->setFont(font4);
        title->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        title->setAlignment(Qt::AlignmentFlag::AlignCenter);
        verifybg = new QLabel(DeleteVerify);
        verifybg->setObjectName("verifybg");
        verifybg->setGeometry(QRect(50, 0, 1100, 500));
        verifybg->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        label_2 = new QLabel(DeleteVerify);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(190, 350, 811, 81));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(12);
        label_2->setFont(font5);
        label_2->setStyleSheet(QString::fromUtf8("color:rgb(118, 113, 113);"));
        label_2->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignTop);
        phoneNumber = new QLabel(DeleteVerify);
        phoneNumber->setObjectName("phoneNumber");
        phoneNumber->setGeometry(QRect(900, 240, 141, 31));
        phoneNumber->setFont(font2);
        passengerPrompt = new QLabel(DeleteVerify);
        passengerPrompt->setObjectName("passengerPrompt");
        passengerPrompt->setGeometry(QRect(140, 200, 111, 41));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(18);
        passengerPrompt->setFont(font6);
        passengerPrompt->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        priceStandard = new QLabel(DeleteVerify);
        priceStandard->setObjectName("priceStandard");
        priceStandard->setGeometry(QRect(230, 290, 161, 51));
        priceStandard->setFont(font);
        priceStandard->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        priceStandard->setAlignment(Qt::AlignmentFlag::AlignCenter);
        horizontalLayoutWidget = new QWidget(DeleteVerify);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(180, 50, 841, 131));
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
        QFont font7;
        font7.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font7.setPointSize(20);
        aircraftCompany->setFont(font7);
        aircraftCompany->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_4->addWidget(aircraftCompany);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        airplaneCode = new QLabel(horizontalLayoutWidget);
        airplaneCode->setObjectName("airplaneCode");
        airplaneCode->setMinimumSize(QSize(70, 25));
        airplaneCode->setFont(font6);
        airplaneCode->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        airplaneCode->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);

        verticalLayout->addWidget(airplaneCode);

        airplaneType = new QLabel(horizontalLayoutWidget);
        airplaneType->setObjectName("airplaneType");
        airplaneType->setMinimumSize(QSize(60, 25));
        airplaneType->setFont(font6);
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
        QFont font8;
        font8.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font8.setPointSize(40);
        depatureTime->setFont(font8);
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
        QFont font9;
        font9.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font9.setPointSize(16);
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
        QFont font10;
        font10.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font10.setPointSize(40);
        font10.setBold(false);
        arriveTime->setFont(font10);
        arriveTime->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(arriveTime);

        secondDayArrive = new QLabel(horizontalLayoutWidget);
        secondDayArrive->setObjectName("secondDayArrive");
        secondDayArrive->setMinimumSize(QSize(25, 55));
        QFont font11;
        font11.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font11.setPointSize(10);
        font11.setBold(true);
        secondDayArrive->setFont(font11);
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
        date->setFont(font7);
        date->setStyleSheet(QString::fromUtf8(""));
        date->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(date);

        IDNumber = new QLabel(DeleteVerify);
        IDNumber->setObjectName("IDNumber");
        IDNumber->setGeometry(QRect(560, 240, 181, 31));
        IDNumber->setFont(font5);
        pay = new QPushButton(DeleteVerify);
        pay->setObjectName("pay");
        pay->setGeometry(QRect(330, 430, 161, 50));
        pay->setFont(font3);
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
        phonePrompt = new QLabel(DeleteVerify);
        phonePrompt->setObjectName("phonePrompt");
        phonePrompt->setGeometry(QRect(790, 240, 91, 31));
        phonePrompt->setFont(font2);
        passengerName = new QLabel(DeleteVerify);
        passengerName->setObjectName("passengerName");
        passengerName->setGeometry(QRect(230, 240, 150, 30));
        passengerName->setFont(font6);
        passengerName->setAlignment(Qt::AlignmentFlag::AlignCenter);
        returnPrice = new QLabel(DeleteVerify);
        returnPrice->setObjectName("returnPrice");
        returnPrice->setGeometry(QRect(840, 290, 231, 51));
        returnPrice->setFont(font1);
        returnPrice->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        verifybg->raise();
        priceStandard_2->raise();
        price->raise();
        IDprompt->raise();
        createCancel->raise();
        title->raise();
        label_2->raise();
        phoneNumber->raise();
        passengerPrompt->raise();
        priceStandard->raise();
        horizontalLayoutWidget->raise();
        IDNumber->raise();
        pay->raise();
        phonePrompt->raise();
        passengerName->raise();
        returnPrice->raise();

        retranslateUi(DeleteVerify);

        pay->setDefault(false);


        QMetaObject::connectSlotsByName(DeleteVerify);
    } // setupUi

    void retranslateUi(QWidget *DeleteVerify)
    {
        DeleteVerify->setWindowTitle(QCoreApplication::translate("DeleteVerify", "Form", nullptr));
        priceStandard_2->setText(QCoreApplication::translate("DeleteVerify", "\351\200\200\346\254\276\357\274\232\357\277\245", nullptr));
        price->setText(QCoreApplication::translate("DeleteVerify", "800.00", nullptr));
        IDprompt->setText(QCoreApplication::translate("DeleteVerify", "\345\261\205\346\260\221\350\272\253\344\273\275\350\257\201\345\217\267\357\274\232", nullptr));
        createCancel->setText(QCoreApplication::translate("DeleteVerify", "\345\217\226     \346\266\210", nullptr));
        title->setText(QCoreApplication::translate("DeleteVerify", "\351\200\200   \347\245\250", nullptr));
        verifybg->setText(QString());
        label_2->setText(QCoreApplication::translate("DeleteVerify", "\350\210\252\347\217\255\350\247\204\345\256\232\350\265\267\351\243\236\346\227\266\351\227\26424\345\260\217\346\227\266\345\211\215\357\274\214\351\234\200\346\224\257\344\273\230\345\216\237\347\245\250\344\273\26710%\347\232\204\346\211\213\347\273\255\350\264\271\357\274\23324\345\260\217\346\227\266\345\206\205\344\270\2242\345\260\217\346\227\266\345\211\215\357\274\214\351\241\273\346\224\257\344\273\230\345\216\237\347\245\250\344\273\26720%\347\232\204\346\211\213\347\273\255\350\264\271\357\274\233\n"
"2\345\260\217\346\227\266\345\206\205\357\274\214\351\234\200\346\224\257\344\273\230\345\216\237\347\245\250\344\273\26730%\347\232\204\346\211\213\347\273\255\350\264\271\357\274\233\345\246\202\350\257\257\346\234\272\357\274\214\345\210\231\351\234\200\346\224\257\344\273\230\345\216\237\347\245\250\344\273\26750%\347\232\204\346\211\213\347\273\255\350\264\271\343\200\202\n"
"\345\246\202\351\234\200\345\205\250\351\242\235\351\200\200\346\254\276\357\274\214\350\257\267\344\270\216\347\233\270\345"
                        "\205\263\350\210\252\347\251\272\345\205\254\345\217\270\350\201\224\347\263\273\343\200\202", nullptr));
        phoneNumber->setText(QCoreApplication::translate("DeleteVerify", "12345678910", nullptr));
        passengerPrompt->setText(QCoreApplication::translate("DeleteVerify", "\345\207\272\350\241\214\344\272\272\357\274\232", nullptr));
        priceStandard->setText(QCoreApplication::translate("DeleteVerify", "\345\256\236\344\273\230\346\254\276\357\274\232\357\277\245", nullptr));
        aircraftCompany->setText(QCoreApplication::translate("DeleteVerify", "\344\270\234\346\226\271\350\210\252\347\251\272", nullptr));
        airplaneCode->setText(QCoreApplication::translate("DeleteVerify", "MU5099", nullptr));
        airplaneType->setText(QCoreApplication::translate("DeleteVerify", "CR9", nullptr));
        depatureTime->setText(QCoreApplication::translate("DeleteVerify", "07:00", nullptr));
        secondDayStart->setText(QString());
        depaturePort->setText(QCoreApplication::translate("DeleteVerify", "\350\231\271\346\241\245\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        toImage->setText(QString());
        arriveTime->setText(QCoreApplication::translate("DeleteVerify", "09:20", nullptr));
        secondDayArrive->setText(QCoreApplication::translate("DeleteVerify", "+1", nullptr));
        destionationPort->setText(QCoreApplication::translate("DeleteVerify", "\351\246\226\351\203\275\345\233\275\351\231\205\346\234\272\345\234\272T2", nullptr));
        date->setText(QCoreApplication::translate("DeleteVerify", "2020\n"
"12/24", nullptr));
        IDNumber->setText(QCoreApplication::translate("DeleteVerify", "000000000000000000", nullptr));
        pay->setText(QCoreApplication::translate("DeleteVerify", "\347\241\256     \350\256\244", nullptr));
        phonePrompt->setText(QCoreApplication::translate("DeleteVerify", "\347\224\265\350\257\235\345\217\267\347\240\201\357\274\232", nullptr));
        passengerName->setText(QCoreApplication::translate("DeleteVerify", "TextLabel", nullptr));
        returnPrice->setText(QCoreApplication::translate("DeleteVerify", "720.00", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DeleteVerify: public Ui_DeleteVerify {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DELETEVERIFY_H
