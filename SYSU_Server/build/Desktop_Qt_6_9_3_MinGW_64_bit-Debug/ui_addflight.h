/********************************************************************************
** Form generated from reading UI file 'addflight.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDFLIGHT_H
#define UI_ADDFLIGHT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AddFlight
{
public:
    QLabel *label;
    QWidget *fly;
    QLabel *label_2;
    QLineEdit *flightno;
    QLabel *label_4;
    QLineEdit *airlinecompany;
    QLabel *label_5;
    QLineEdit *flighttype;
    QLabel *label_12;
    QLineEdit *ticketnum;
    QLabel *label_6;
    QLineEdit *price;
    QLabel *label_3;
    QComboBox *yearChoose;
    QLabel *year;
    QComboBox *monthChoose;
    QLabel *month;
    QComboBox *dayChoose;
    QLabel *day;
    QWidget *arrive;
    QLabel *label_17;
    QLabel *label_21;
    QLineEdit *arrive_city;
    QLineEdit *arrive_airport;
    QLineEdit *arrive_terminal;
    QLabel *label_30;
    QLabel *label_31;
    QLabel *label_32;
    QLabel *year_3;
    QComboBox *arrive_hour;
    QLabel *day_3;
    QComboBox *arrive_minute;
    QLabel *cue2;
    QLabel *label_8;
    QLineEdit *depart_city;
    QLineEdit *depart_airport;
    QLabel *label_9;
    QLabel *label_10;
    QLineEdit *depart_terminal;
    QLabel *label_11;
    QComboBox *fly_hour;
    QLabel *year_2;
    QComboBox *fly_minute;
    QLabel *day_2;
    QLabel *cue;
    QLabel *label_33;
    QLabel *label_7;
    QPushButton *add_comfirm;

    void setupUi(QWidget *AddFlight)
    {
        if (AddFlight->objectName().isEmpty())
            AddFlight->setObjectName("AddFlight");
        AddFlight->resize(1200, 500);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(AddFlight->sizePolicy().hasHeightForWidth());
        AddFlight->setSizePolicy(sizePolicy);
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(20);
        AddFlight->setFont(font);
        label = new QLabel(AddFlight);
        label->setObjectName("label");
        label->setGeometry(QRect(450, 0, 300, 51));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(28);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        fly = new QWidget(AddFlight);
        fly->setObjectName("fly");
        fly->setGeometry(QRect(0, 110, 971, 141));
        fly->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_2 = new QLabel(fly);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(0, 0, 141, 71));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(15);
        label_2->setFont(font2);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        flightno = new QLineEdit(fly);
        flightno->setObjectName("flightno");
        flightno->setGeometry(QRect(85, 20, 111, 35));
        flightno->setFont(font2);
        flightno->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_4 = new QLabel(fly);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(210, 0, 81, 71));
        label_4->setFont(font2);
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        airlinecompany = new QLineEdit(fly);
        airlinecompany->setObjectName("airlinecompany");
        airlinecompany->setGeometry(QRect(295, 20, 111, 35));
        airlinecompany->setFont(font2);
        airlinecompany->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_5 = new QLabel(fly);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(430, 0, 81, 71));
        label_5->setFont(font2);
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        flighttype = new QLineEdit(fly);
        flighttype->setObjectName("flighttype");
        flighttype->setGeometry(QRect(475, 20, 111, 35));
        flighttype->setFont(font2);
        flighttype->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_12 = new QLabel(fly);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(595, 0, 81, 71));
        label_12->setFont(font2);
        label_12->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        ticketnum = new QLineEdit(fly);
        ticketnum->setObjectName("ticketnum");
        ticketnum->setGeometry(QRect(640, 20, 111, 35));
        ticketnum->setFont(font2);
        ticketnum->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_6 = new QLabel(fly);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(770, 0, 81, 71));
        label_6->setFont(font2);
        label_6->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        price = new QLineEdit(fly);
        price->setObjectName("price");
        price->setGeometry(QRect(815, 20, 111, 35));
        price->setFont(font2);
        price->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_3 = new QLabel(fly);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 70, 91, 41));
        label_3->setFont(font2);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        yearChoose = new QComboBox(fly);
        yearChoose->setObjectName("yearChoose");
        yearChoose->setGeometry(QRect(90, 75, 100, 35));
        yearChoose->setMinimumSize(QSize(100, 35));
        yearChoose->setMaximumSize(QSize(100, 40));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(18);
        font3.setBold(false);
        font3.setItalic(false);
        yearChoose->setFont(font3);
        yearChoose->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        yearChoose->setMaxVisibleItems(5);
        year = new QLabel(fly);
        year->setObjectName("year");
        year->setGeometry(QRect(190, 70, 30, 40));
        year->setMinimumSize(QSize(30, 40));
        year->setMaximumSize(QSize(30, 40));
        year->setFont(font2);
        year->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        monthChoose = new QComboBox(fly);
        monthChoose->setObjectName("monthChoose");
        monthChoose->setGeometry(QRect(215, 75, 75, 35));
        monthChoose->setMaximumSize(QSize(75, 40));
        monthChoose->setFont(font3);
        monthChoose->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        monthChoose->setMaxVisibleItems(5);
        month = new QLabel(fly);
        month->setObjectName("month");
        month->setGeometry(QRect(290, 70, 20, 40));
        month->setMaximumSize(QSize(30, 40));
        month->setFont(font2);
        month->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        dayChoose = new QComboBox(fly);
        dayChoose->setObjectName("dayChoose");
        dayChoose->setGeometry(QRect(315, 75, 75, 35));
        dayChoose->setMaximumSize(QSize(75, 40));
        dayChoose->setFont(font3);
        dayChoose->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        dayChoose->setMaxVisibleItems(5);
        day = new QLabel(fly);
        day->setObjectName("day");
        day->setGeometry(QRect(390, 70, 20, 40));
        day->setMaximumSize(QSize(30, 40));
        day->setFont(font2);
        day->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive = new QWidget(AddFlight);
        arrive->setObjectName("arrive");
        arrive->setGeometry(QRect(0, 250, 1161, 171));
        arrive->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_17 = new QLabel(arrive);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(5, 10, 120, 31));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(18);
        label_17->setFont(font4);
        label_17->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_17->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_21 = new QLabel(arrive);
        label_21->setObjectName("label_21");
        label_21->setGeometry(QRect(800, 80, 81, 71));
        label_21->setFont(font2);
        label_21->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive_city = new QLineEdit(arrive);
        arrive_city->setObjectName("arrive_city");
        arrive_city->setGeometry(QRect(80, 100, 181, 35));
        arrive_city->setFont(font2);
        arrive_city->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive_airport = new QLineEdit(arrive);
        arrive_airport->setObjectName("arrive_airport");
        arrive_airport->setGeometry(QRect(330, 100, 181, 35));
        arrive_airport->setFont(font2);
        arrive_airport->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive_terminal = new QLineEdit(arrive);
        arrive_terminal->setObjectName("arrive_terminal");
        arrive_terminal->setGeometry(QRect(590, 100, 181, 35));
        arrive_terminal->setFont(font2);
        arrive_terminal->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_30 = new QLabel(arrive);
        label_30->setObjectName("label_30");
        label_30->setGeometry(QRect(10, 80, 81, 71));
        label_30->setFont(font2);
        label_30->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_31 = new QLabel(arrive);
        label_31->setObjectName("label_31");
        label_31->setGeometry(QRect(280, 80, 81, 71));
        label_31->setFont(font2);
        label_31->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_32 = new QLabel(arrive);
        label_32->setObjectName("label_32");
        label_32->setGeometry(QRect(520, 80, 81, 71));
        label_32->setFont(font2);
        label_32->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        year_3 = new QLabel(arrive);
        year_3->setObjectName("year_3");
        year_3->setGeometry(QRect(970, 95, 30, 40));
        year_3->setMinimumSize(QSize(30, 40));
        year_3->setMaximumSize(QSize(30, 40));
        year_3->setFont(font2);
        year_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive_hour = new QComboBox(arrive);
        arrive_hour->setObjectName("arrive_hour");
        arrive_hour->setGeometry(QRect(885, 100, 81, 35));
        arrive_hour->setFont(font3);
        arrive_hour->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive_hour->setMaxVisibleItems(5);
        day_3 = new QLabel(arrive);
        day_3->setObjectName("day_3");
        day_3->setGeometry(QRect(1065, 95, 30, 40));
        day_3->setMaximumSize(QSize(30, 45));
        day_3->setFont(font2);
        day_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive_minute = new QComboBox(arrive);
        arrive_minute->setObjectName("arrive_minute");
        arrive_minute->setGeometry(QRect(993, 100, 71, 35));
        arrive_minute->setFont(font3);
        arrive_minute->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive_minute->setMaxVisibleItems(5);
        cue2 = new QLabel(arrive);
        cue2->setObjectName("cue2");
        cue2->setEnabled(true);
        cue2->setGeometry(QRect(880, 140, 251, 20));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("Microsoft YaHei UI")});
        font5.setPointSize(12);
        cue2->setFont(font5);
        cue2->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_8 = new QLabel(arrive);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(10, 30, 81, 71));
        label_8->setFont(font2);
        label_8->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        depart_city = new QLineEdit(arrive);
        depart_city->setObjectName("depart_city");
        depart_city->setGeometry(QRect(80, 50, 181, 35));
        depart_city->setFont(font2);
        depart_city->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        depart_airport = new QLineEdit(arrive);
        depart_airport->setObjectName("depart_airport");
        depart_airport->setGeometry(QRect(330, 50, 181, 35));
        depart_airport->setFont(font2);
        depart_airport->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_9 = new QLabel(arrive);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(270, 30, 81, 71));
        label_9->setFont(font2);
        label_9->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_10 = new QLabel(arrive);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(520, 30, 81, 71));
        label_10->setFont(font2);
        label_10->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        depart_terminal = new QLineEdit(arrive);
        depart_terminal->setObjectName("depart_terminal");
        depart_terminal->setGeometry(QRect(590, 50, 181, 35));
        depart_terminal->setFont(font2);
        depart_terminal->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_11 = new QLabel(arrive);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(800, 30, 81, 71));
        label_11->setFont(font2);
        label_11->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_hour = new QComboBox(arrive);
        fly_hour->setObjectName("fly_hour");
        fly_hour->setGeometry(QRect(885, 50, 81, 35));
        fly_hour->setFont(font3);
        fly_hour->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_hour->setMaxVisibleItems(5);
        year_2 = new QLabel(arrive);
        year_2->setObjectName("year_2");
        year_2->setGeometry(QRect(970, 45, 30, 40));
        year_2->setMinimumSize(QSize(30, 40));
        year_2->setMaximumSize(QSize(30, 40));
        year_2->setFont(font2);
        year_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_minute = new QComboBox(arrive);
        fly_minute->setObjectName("fly_minute");
        fly_minute->setGeometry(QRect(993, 50, 71, 35));
        fly_minute->setFont(font3);
        fly_minute->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_minute->setMaxVisibleItems(5);
        day_2 = new QLabel(arrive);
        day_2->setObjectName("day_2");
        day_2->setGeometry(QRect(1065, 45, 30, 40));
        day_2->setMaximumSize(QSize(30, 45));
        day_2->setFont(font2);
        day_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        cue = new QLabel(AddFlight);
        cue->setObjectName("cue");
        cue->setGeometry(QRect(240, 550, 611, 51));
        cue->setFont(font2);
        cue->setStyleSheet(QString::fromUtf8("color: rgb(255, 0, 0);"));
        cue->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_33 = new QLabel(AddFlight);
        label_33->setObjectName("label_33");
        label_33->setGeometry(QRect(760, 510, 61, 31));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(19);
        label_33->setFont(font6);
        label_33->setStyleSheet(QString::fromUtf8("border-image: url(:/icon/arrow.png);"));
        label_7 = new QLabel(AddFlight);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(0, 70, 180, 41));
        label_7->setFont(font4);
        label_7->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_7->setAlignment(Qt::AlignmentFlag::AlignCenter);
        add_comfirm = new QPushButton(AddFlight);
        add_comfirm->setObjectName("add_comfirm");
        add_comfirm->setGeometry(QRect(500, 430, 200, 50));
        add_comfirm->setFont(font4);
        add_comfirm->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));

        retranslateUi(AddFlight);

        QMetaObject::connectSlotsByName(AddFlight);
    } // setupUi

    void retranslateUi(QWidget *AddFlight)
    {
        AddFlight->setWindowTitle(QCoreApplication::translate("AddFlight", "Form", nullptr));
        label->setText(QCoreApplication::translate("AddFlight", "\346\267\273   \345\212\240   \350\210\252   \347\217\255", nullptr));
        label_2->setText(QCoreApplication::translate("AddFlight", "    \350\210\252\347\217\255\345\217\267", nullptr));
        flightno->setText(QString());
        label_4->setText(QCoreApplication::translate("AddFlight", "\350\210\252\347\217\255\345\205\254\345\217\270", nullptr));
        airlinecompany->setText(QString());
        label_5->setText(QCoreApplication::translate("AddFlight", "\346\234\272\345\236\213", nullptr));
        flighttype->setText(QString());
        label_12->setText(QCoreApplication::translate("AddFlight", "\347\245\250\346\225\260", nullptr));
        ticketnum->setText(QString());
        label_6->setText(QCoreApplication::translate("AddFlight", "\344\273\267\346\240\274", nullptr));
        price->setText(QString());
        label_3->setText(QCoreApplication::translate("AddFlight", "\350\265\267\351\243\236\346\227\245\346\234\237", nullptr));
        year->setText(QCoreApplication::translate("AddFlight", "\345\271\264", nullptr));
        month->setText(QCoreApplication::translate("AddFlight", "\346\234\210", nullptr));
        day->setText(QCoreApplication::translate("AddFlight", "\346\227\245", nullptr));
        label_17->setText(QCoreApplication::translate("AddFlight", "\350\265\267\351\231\215\344\277\241\346\201\257", nullptr));
        label_21->setText(QCoreApplication::translate("AddFlight", "\351\231\215\350\220\275\346\227\266\351\227\264", nullptr));
        arrive_city->setText(QString());
        arrive_airport->setText(QString());
        arrive_terminal->setText(QString());
        label_30->setText(QCoreApplication::translate("AddFlight", "\347\233\256\347\232\204\345\234\260", nullptr));
        label_31->setText(QCoreApplication::translate("AddFlight", "\346\234\272\345\234\272", nullptr));
        label_32->setText(QCoreApplication::translate("AddFlight", "\350\210\252\347\253\231\346\245\274", nullptr));
        year_3->setText(QCoreApplication::translate("AddFlight", "\346\227\266", nullptr));
        day_3->setText(QCoreApplication::translate("AddFlight", "\345\210\206", nullptr));
        cue2->setText(QCoreApplication::translate("AddFlight", "\350\257\245\351\243\236\346\234\272\345\260\206\345\234\250\347\254\254\344\272\214\345\244\251\345\210\260\350\276\276\357\274\201", nullptr));
        label_8->setText(QCoreApplication::translate("AddFlight", "\345\207\272\345\217\221\345\234\260", nullptr));
        depart_city->setText(QString());
        depart_airport->setText(QString());
        label_9->setText(QCoreApplication::translate("AddFlight", "\346\234\272\345\234\272", nullptr));
        label_10->setText(QCoreApplication::translate("AddFlight", "\350\210\252\347\253\231\346\245\274", nullptr));
        label_11->setText(QCoreApplication::translate("AddFlight", "\350\265\267\351\243\236\346\227\266\351\227\264", nullptr));
        year_2->setText(QCoreApplication::translate("AddFlight", "\346\227\266", nullptr));
        day_2->setText(QCoreApplication::translate("AddFlight", "\345\210\206", nullptr));
        cue->setText(QCoreApplication::translate("AddFlight", "\350\257\267\345\212\241\345\277\205\344\273\224\347\273\206\346\240\270\345\257\271\344\277\241\346\201\257\345\220\216\357\274\214\345\206\215\344\270\212\344\274\240\346\267\273\345\212\240\350\210\252\347\217\255\344\277\241\346\201\257\n"
"", nullptr));
        label_33->setText(QString());
        label_7->setText(QCoreApplication::translate("AddFlight", "\350\210\252\347\217\255\345\237\272\347\241\200\344\277\241\346\201\257", nullptr));
        add_comfirm->setText(QCoreApplication::translate("AddFlight", "\347\241\256  \350\256\244  \346\267\273  \345\212\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AddFlight: public Ui_AddFlight {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDFLIGHT_H
