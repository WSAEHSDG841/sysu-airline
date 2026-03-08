/********************************************************************************
** Form generated from reading UI file 'modifyflight.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MODIFYFLIGHT_H
#define UI_MODIFYFLIGHT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ModifyFlight
{
public:
    QLabel *label_6;
    QLabel *cue;
    QComboBox *yearChoose;
    QComboBox *dayChoose;
    QLabel *day;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_5;
    QLabel *label_4;
    QPushButton *modify_comfirm;
    QComboBox *monthChoose;
    QLineEdit *flightno;
    QLineEdit *airlinecompany;
    QWidget *fly;
    QLabel *label_39;
    QLineEdit *Depart_city;
    QLabel *label_40;
    QLineEdit *Depart_airport;
    QLabel *label_46;
    QLineEdit *Depart_terminal;
    QLabel *label_47;
    QComboBox *Fly_hour;
    QComboBox *Fly_minute;
    QLabel *year_9;
    QLabel *day_9;
    QWidget *arrive;
    QLabel *label_33;
    QLineEdit *Arrive_city;
    QLineEdit *Arrive_airport;
    QLineEdit *Arrive_terminal;
    QLabel *label_36;
    QLabel *label_37;
    QLabel *label_38;
    QLabel *year_4;
    QComboBox *Arrive_hour;
    QLabel *day_7;
    QComboBox *Arrive_minute;
    QLabel *cue2;
    QLabel *label_12;
    QLabel *label_53;
    QLabel *year;
    QLabel *month;
    QLineEdit *price;
    QLabel *label;
    QLineEdit *flighttype;
    QPushButton *modify_cancel;
    QLabel *label_7;
    QLineEdit *ticketnum;
    QLabel *label_8;
    QWidget *fly_3;
    QLabel *label_48;
    QLabel *label_49;
    QLabel *label_50;
    QLineEdit *fly_airport_5;
    QLabel *label_51;
    QLineEdit *fly_terminal_5;
    QLabel *label_52;
    QComboBox *fly_hour_6;
    QComboBox *fly_minute_6;
    QLabel *year_10;
    QLabel *day_10;

    void setupUi(QWidget *ModifyFlight)
    {
        if (ModifyFlight->objectName().isEmpty())
            ModifyFlight->setObjectName("ModifyFlight");
        ModifyFlight->resize(1200, 500);
        ModifyFlight->setMinimumSize(QSize(1200, 500));
        ModifyFlight->setMaximumSize(QSize(1200, 500));
        label_6 = new QLabel(ModifyFlight);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(745, 90, 81, 71));
        QFont font;
        font.setPointSize(15);
        label_6->setFont(font);
        label_6->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        cue = new QLabel(ModifyFlight);
        cue->setObjectName("cue");
        cue->setGeometry(QRect(140, 550, 631, 71));
        cue->setFont(font);
        cue->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        cue->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        cue->setWordWrap(true);
        yearChoose = new QComboBox(ModifyFlight);
        yearChoose->setObjectName("yearChoose");
        yearChoose->setGeometry(QRect(120, 150, 100, 40));
        yearChoose->setMinimumSize(QSize(100, 40));
        yearChoose->setMaximumSize(QSize(100, 40));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(15);
        font1.setBold(false);
        font1.setItalic(false);
        yearChoose->setFont(font1);
        yearChoose->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        yearChoose->setMaxVisibleItems(5);
        dayChoose = new QComboBox(ModifyFlight);
        dayChoose->setObjectName("dayChoose");
        dayChoose->setGeometry(QRect(380, 150, 75, 40));
        dayChoose->setMaximumSize(QSize(75, 40));
        dayChoose->setFont(font1);
        dayChoose->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        dayChoose->setMaxVisibleItems(5);
        day = new QLabel(ModifyFlight);
        day->setObjectName("day");
        day->setGeometry(QRect(470, 150, 20, 40));
        day->setMaximumSize(QSize(30, 40));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(15);
        day->setFont(font2);
        day->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_2 = new QLabel(ModifyFlight);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 90, 81, 71));
        label_2->setFont(font);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_3 = new QLabel(ModifyFlight);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 150, 91, 41));
        label_3->setFont(font);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_5 = new QLabel(ModifyFlight);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(405, 90, 81, 71));
        label_5->setFont(font);
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_4 = new QLabel(ModifyFlight);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(200, 90, 81, 71));
        label_4->setFont(font);
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        modify_comfirm = new QPushButton(ModifyFlight);
        modify_comfirm->setObjectName("modify_comfirm");
        modify_comfirm->setGeometry(QRect(350, 450, 171, 41));
        modify_comfirm->setFont(font);
        modify_comfirm->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(20, 101, 55);\n"
"	color: rgb(230, 245, 235);\n"
"border-radius:6px;\n"
"border:0px;\n"
"}\n"
"QPushButton::hover{\n"
"	background-color: rgb(10, 81, 45);\n"
"	color: rgb(255, 255, 255);\n"
"	border-radius:2px;\n"
"}"));
        monthChoose = new QComboBox(ModifyFlight);
        monthChoose->setObjectName("monthChoose");
        monthChoose->setGeometry(QRect(260, 150, 75, 40));
        monthChoose->setMaximumSize(QSize(75, 40));
        monthChoose->setFont(font1);
        monthChoose->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        monthChoose->setMaxVisibleItems(5);
        flightno = new QLineEdit(ModifyFlight);
        flightno->setObjectName("flightno");
        flightno->setGeometry(QRect(75, 110, 111, 31));
        flightno->setFont(font);
        flightno->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        airlinecompany = new QLineEdit(ModifyFlight);
        airlinecompany->setObjectName("airlinecompany");
        airlinecompany->setGeometry(QRect(285, 110, 111, 31));
        airlinecompany->setFont(font);
        airlinecompany->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly = new QWidget(ModifyFlight);
        fly->setObjectName("fly");
        fly->setGeometry(QRect(-10, 220, 1161, 201));
        fly->setFont(font);
        fly->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_39 = new QLabel(fly);
        label_39->setObjectName("label_39");
        label_39->setGeometry(QRect(30, 35, 81, 71));
        label_39->setFont(font);
        label_39->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Depart_city = new QLineEdit(fly);
        Depart_city->setObjectName("Depart_city");
        Depart_city->setGeometry(QRect(110, 55, 181, 35));
        Depart_city->setFont(font);
        Depart_city->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_40 = new QLabel(fly);
        label_40->setObjectName("label_40");
        label_40->setGeometry(QRect(300, 35, 81, 71));
        label_40->setFont(font);
        label_40->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Depart_airport = new QLineEdit(fly);
        Depart_airport->setObjectName("Depart_airport");
        Depart_airport->setGeometry(QRect(350, 55, 181, 35));
        Depart_airport->setFont(font);
        Depart_airport->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_46 = new QLabel(fly);
        label_46->setObjectName("label_46");
        label_46->setGeometry(QRect(540, 35, 81, 71));
        label_46->setFont(font);
        label_46->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Depart_terminal = new QLineEdit(fly);
        Depart_terminal->setObjectName("Depart_terminal");
        Depart_terminal->setGeometry(QRect(610, 55, 181, 35));
        Depart_terminal->setFont(font);
        Depart_terminal->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_47 = new QLabel(fly);
        label_47->setObjectName("label_47");
        label_47->setGeometry(QRect(800, 35, 81, 71));
        label_47->setFont(font);
        label_47->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Fly_hour = new QComboBox(fly);
        Fly_hour->setObjectName("Fly_hour");
        Fly_hour->setGeometry(QRect(845, 55, 81, 35));
        Fly_hour->setFont(font1);
        Fly_hour->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Fly_hour->setMaxVisibleItems(5);
        Fly_minute = new QComboBox(fly);
        Fly_minute->setObjectName("Fly_minute");
        Fly_minute->setGeometry(QRect(950, 55, 71, 35));
        Fly_minute->setFont(font1);
        Fly_minute->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Fly_minute->setMaxVisibleItems(5);
        year_9 = new QLabel(fly);
        year_9->setObjectName("year_9");
        year_9->setGeometry(QRect(928, 48, 30, 40));
        year_9->setMinimumSize(QSize(30, 40));
        year_9->setMaximumSize(QSize(30, 40));
        year_9->setFont(font2);
        year_9->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        day_9 = new QLabel(fly);
        day_9->setObjectName("day_9");
        day_9->setGeometry(QRect(1025, 48, 30, 40));
        day_9->setMaximumSize(QSize(30, 45));
        day_9->setFont(font2);
        day_9->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        arrive = new QWidget(fly);
        arrive->setObjectName("arrive");
        arrive->setGeometry(QRect(0, 0, 1161, 201));
        arrive->setFont(font);
        arrive->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_33 = new QLabel(arrive);
        label_33->setObjectName("label_33");
        label_33->setGeometry(QRect(800, 80, 81, 71));
        label_33->setFont(font);
        label_33->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Arrive_city = new QLineEdit(arrive);
        Arrive_city->setObjectName("Arrive_city");
        Arrive_city->setGeometry(QRect(110, 100, 181, 35));
        Arrive_city->setFont(font);
        Arrive_city->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Arrive_airport = new QLineEdit(arrive);
        Arrive_airport->setObjectName("Arrive_airport");
        Arrive_airport->setGeometry(QRect(350, 100, 181, 35));
        Arrive_airport->setFont(font);
        Arrive_airport->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Arrive_terminal = new QLineEdit(arrive);
        Arrive_terminal->setObjectName("Arrive_terminal");
        Arrive_terminal->setGeometry(QRect(610, 100, 181, 35));
        Arrive_terminal->setFont(font);
        Arrive_terminal->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_36 = new QLabel(arrive);
        label_36->setObjectName("label_36");
        label_36->setGeometry(QRect(30, 80, 81, 71));
        label_36->setFont(font);
        label_36->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_37 = new QLabel(arrive);
        label_37->setObjectName("label_37");
        label_37->setGeometry(QRect(300, 80, 81, 71));
        label_37->setFont(font);
        label_37->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_38 = new QLabel(arrive);
        label_38->setObjectName("label_38");
        label_38->setGeometry(QRect(540, 80, 81, 71));
        label_38->setFont(font);
        label_38->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        year_4 = new QLabel(arrive);
        year_4->setObjectName("year_4");
        year_4->setGeometry(QRect(928, 95, 30, 40));
        year_4->setMinimumSize(QSize(30, 40));
        year_4->setMaximumSize(QSize(30, 40));
        year_4->setFont(font2);
        year_4->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Arrive_hour = new QComboBox(arrive);
        Arrive_hour->setObjectName("Arrive_hour");
        Arrive_hour->setGeometry(QRect(845, 100, 81, 35));
        Arrive_hour->setFont(font1);
        Arrive_hour->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Arrive_hour->setMaxVisibleItems(5);
        day_7 = new QLabel(arrive);
        day_7->setObjectName("day_7");
        day_7->setGeometry(QRect(1025, 95, 30, 40));
        day_7->setMaximumSize(QSize(30, 45));
        day_7->setFont(font2);
        day_7->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Arrive_minute = new QComboBox(arrive);
        Arrive_minute->setObjectName("Arrive_minute");
        Arrive_minute->setGeometry(QRect(950, 100, 71, 35));
        Arrive_minute->setFont(font1);
        Arrive_minute->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        Arrive_minute->setMaxVisibleItems(5);
        cue2 = new QLabel(arrive);
        cue2->setObjectName("cue2");
        cue2->setGeometry(QRect(60, 150, 211, 31));
        cue2->setFont(font);
        cue2->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        cue2->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        cue2->setWordWrap(true);
        label_12 = new QLabel(arrive);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(30, 10, 100, 31));
        QFont font3;
        font3.setPointSize(18);
        label_12->setFont(font3);
        label_12->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_12->setAlignment(Qt::AlignmentFlag::AlignCenter);
        arrive->raise();
        label_39->raise();
        Depart_city->raise();
        label_40->raise();
        Depart_airport->raise();
        label_46->raise();
        Depart_terminal->raise();
        label_47->raise();
        Fly_hour->raise();
        Fly_minute->raise();
        year_9->raise();
        day_9->raise();
        label_53 = new QLabel(ModifyFlight);
        label_53->setObjectName("label_53");
        label_53->setGeometry(QRect(430, 320, 61, 31));
        label_53->setFont(font);
        label_53->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        year = new QLabel(ModifyFlight);
        year->setObjectName("year");
        year->setGeometry(QRect(230, 150, 30, 40));
        year->setMinimumSize(QSize(30, 40));
        year->setMaximumSize(QSize(30, 40));
        year->setFont(font2);
        year->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        month = new QLabel(ModifyFlight);
        month->setObjectName("month");
        month->setGeometry(QRect(350, 150, 20, 40));
        month->setMaximumSize(QSize(30, 40));
        month->setFont(font2);
        month->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        price = new QLineEdit(ModifyFlight);
        price->setObjectName("price");
        price->setGeometry(QRect(790, 110, 111, 31));
        price->setFont(font);
        price->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label = new QLabel(ModifyFlight);
        label->setObjectName("label");
        label->setGeometry(QRect(425, 0, 350, 61));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(25);
        label->setFont(font4);
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        flighttype = new QLineEdit(ModifyFlight);
        flighttype->setObjectName("flighttype");
        flighttype->setGeometry(QRect(450, 110, 111, 31));
        flighttype->setFont(font);
        flighttype->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        modify_cancel = new QPushButton(ModifyFlight);
        modify_cancel->setObjectName("modify_cancel");
        modify_cancel->setGeometry(QRect(700, 450, 171, 41));
        modify_cancel->setFont(font);
        modify_cancel->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background-color: rgb(20, 101, 55);\n"
"	color: rgb(230, 245, 235);\n"
"border-radius:6px;\n"
"border:0px;\n"
"}\n"
"QPushButton::hover{\n"
"	background-color: rgb(10, 81, 45);\n"
"	color: rgb(255, 255, 255);\n"
"	border-radius:2px;\n"
"}"));
        label_7 = new QLabel(ModifyFlight);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(575, 90, 81, 71));
        label_7->setFont(font);
        label_7->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        ticketnum = new QLineEdit(ModifyFlight);
        ticketnum->setObjectName("ticketnum");
        ticketnum->setGeometry(QRect(620, 110, 111, 31));
        ticketnum->setFont(font);
        ticketnum->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_8 = new QLabel(ModifyFlight);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(-10, 60, 180, 41));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(18);
        label_8->setFont(font5);
        label_8->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_8->setAlignment(Qt::AlignmentFlag::AlignCenter);
        fly_3 = new QWidget(ModifyFlight);
        fly_3->setObjectName("fly_3");
        fly_3->setGeometry(QRect(230, 600, 361, 261));
        fly_3->setFont(font);
        fly_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_48 = new QLabel(fly_3);
        label_48->setObjectName("label_48");
        label_48->setGeometry(QRect(110, 10, 101, 31));
        label_48->setFont(font);
        label_48->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_48->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_49 = new QLabel(fly_3);
        label_49->setObjectName("label_49");
        label_49->setGeometry(QRect(30, 35, 81, 71));
        label_49->setFont(font);
        label_49->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_50 = new QLabel(fly_3);
        label_50->setObjectName("label_50");
        label_50->setGeometry(QRect(30, 85, 81, 71));
        label_50->setFont(font);
        label_50->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_airport_5 = new QLineEdit(fly_3);
        fly_airport_5->setObjectName("fly_airport_5");
        fly_airport_5->setGeometry(QRect(100, 100, 181, 35));
        fly_airport_5->setFont(font);
        fly_airport_5->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_51 = new QLabel(fly_3);
        label_51->setObjectName("label_51");
        label_51->setGeometry(QRect(30, 135, 81, 71));
        label_51->setFont(font);
        label_51->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_terminal_5 = new QLineEdit(fly_3);
        fly_terminal_5->setObjectName("fly_terminal_5");
        fly_terminal_5->setGeometry(QRect(100, 150, 181, 35));
        fly_terminal_5->setFont(font);
        fly_terminal_5->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label_52 = new QLabel(fly_3);
        label_52->setObjectName("label_52");
        label_52->setGeometry(QRect(20, 200, 81, 71));
        label_52->setFont(font);
        label_52->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_hour_6 = new QComboBox(fly_3);
        fly_hour_6->setObjectName("fly_hour_6");
        fly_hour_6->setGeometry(QRect(100, 210, 51, 31));
        fly_hour_6->setFont(font);
        fly_hour_6->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_minute_6 = new QComboBox(fly_3);
        fly_minute_6->setObjectName("fly_minute_6");
        fly_minute_6->setGeometry(QRect(190, 210, 51, 31));
        fly_minute_6->setFont(font);
        fly_minute_6->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        year_10 = new QLabel(fly_3);
        year_10->setObjectName("year_10");
        year_10->setGeometry(QRect(160, 205, 30, 40));
        year_10->setMinimumSize(QSize(30, 40));
        year_10->setMaximumSize(QSize(30, 40));
        year_10->setFont(font2);
        year_10->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        day_10 = new QLabel(fly_3);
        day_10->setObjectName("day_10");
        day_10->setGeometry(QRect(250, 205, 30, 40));
        day_10->setMaximumSize(QSize(30, 40));
        day_10->setFont(font2);
        day_10->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        fly_3->raise();
        label_6->raise();
        cue->raise();
        yearChoose->raise();
        dayChoose->raise();
        day->raise();
        label_2->raise();
        label_3->raise();
        label_5->raise();
        label_4->raise();
        modify_comfirm->raise();
        monthChoose->raise();
        flightno->raise();
        airlinecompany->raise();
        fly->raise();
        label_53->raise();
        year->raise();
        month->raise();
        price->raise();
        label->raise();
        flighttype->raise();
        modify_cancel->raise();
        label_7->raise();
        ticketnum->raise();
        label_8->raise();

        retranslateUi(ModifyFlight);

        QMetaObject::connectSlotsByName(ModifyFlight);
    } // setupUi

    void retranslateUi(QWidget *ModifyFlight)
    {
        ModifyFlight->setWindowTitle(QCoreApplication::translate("ModifyFlight", "Form", nullptr));
        label_6->setText(QCoreApplication::translate("ModifyFlight", "\344\273\267\346\240\274", nullptr));
        cue->setText(QCoreApplication::translate("ModifyFlight", "\350\257\267\345\212\241\345\277\205\344\273\224\347\273\206\346\240\270\345\257\271\344\277\241\346\201\257\345\220\216\357\274\214\345\206\215\344\270\212\344\274\240\344\277\256\346\224\271\350\210\252\347\217\255\344\277\241\346\201\257", nullptr));
        day->setText(QCoreApplication::translate("ModifyFlight", "\346\227\245", nullptr));
        label_2->setText(QCoreApplication::translate("ModifyFlight", "\350\210\252\347\217\255\345\217\267", nullptr));
        label_3->setText(QCoreApplication::translate("ModifyFlight", "\350\265\267\351\243\236\346\227\245\346\234\237", nullptr));
        label_5->setText(QCoreApplication::translate("ModifyFlight", "\346\234\272\345\236\213", nullptr));
        label_4->setText(QCoreApplication::translate("ModifyFlight", "\350\210\252\347\217\255\345\205\254\345\217\270", nullptr));
        modify_comfirm->setText(QCoreApplication::translate("ModifyFlight", "\347\241\256  \350\256\244  \344\277\256  \346\224\271", nullptr));
        flightno->setText(QString());
        airlinecompany->setText(QString());
        label_39->setText(QCoreApplication::translate("ModifyFlight", "\345\207\272\345\217\221\345\234\260", nullptr));
        Depart_city->setText(QString());
        label_40->setText(QCoreApplication::translate("ModifyFlight", "\346\234\272\345\234\272", nullptr));
        Depart_airport->setText(QString());
        label_46->setText(QCoreApplication::translate("ModifyFlight", "\350\210\252\347\253\231\346\245\274", nullptr));
        label_47->setText(QCoreApplication::translate("ModifyFlight", "\346\227\266\351\227\264", nullptr));
        year_9->setText(QCoreApplication::translate("ModifyFlight", "\346\227\266", nullptr));
        day_9->setText(QCoreApplication::translate("ModifyFlight", "\345\210\206", nullptr));
        label_33->setText(QCoreApplication::translate("ModifyFlight", "\346\227\266\351\227\264", nullptr));
        Arrive_city->setText(QString());
        Arrive_airport->setText(QString());
        Arrive_terminal->setText(QString());
        label_36->setText(QCoreApplication::translate("ModifyFlight", "\347\233\256\347\232\204\345\234\260", nullptr));
        label_37->setText(QCoreApplication::translate("ModifyFlight", "\346\234\272\345\234\272", nullptr));
        label_38->setText(QCoreApplication::translate("ModifyFlight", "\350\210\252\347\253\231\346\245\274", nullptr));
        year_4->setText(QCoreApplication::translate("ModifyFlight", "\346\227\266", nullptr));
        day_7->setText(QCoreApplication::translate("ModifyFlight", "\345\210\206", nullptr));
        cue2->setText(QCoreApplication::translate("ModifyFlight", "\350\210\252\347\217\255\345\260\206\345\234\250\347\254\254\344\272\214\345\244\251\345\210\260\350\276\276\357\274\201", nullptr));
        label_12->setText(QCoreApplication::translate("ModifyFlight", "\350\265\267\351\231\215\344\277\241\346\201\257", nullptr));
        label_53->setText(QString());
        year->setText(QCoreApplication::translate("ModifyFlight", "\345\271\264", nullptr));
        month->setText(QCoreApplication::translate("ModifyFlight", "\346\234\210", nullptr));
        price->setText(QString());
        label->setText(QCoreApplication::translate("ModifyFlight", "\344\277\256   \346\224\271   \350\210\252   \347\217\255", nullptr));
        flighttype->setText(QString());
        modify_cancel->setText(QCoreApplication::translate("ModifyFlight", "\345\217\226           \346\266\210", nullptr));
        label_7->setText(QCoreApplication::translate("ModifyFlight", "\347\245\250\346\225\260", nullptr));
        ticketnum->setText(QString());
        label_8->setText(QCoreApplication::translate("ModifyFlight", "\350\210\252\347\217\255\345\237\272\347\241\200\344\277\241\346\201\257", nullptr));
        label_48->setText(QCoreApplication::translate("ModifyFlight", "\350\265\267\351\243\236", nullptr));
        label_49->setText(QCoreApplication::translate("ModifyFlight", "\345\237\216\345\270\202", nullptr));
        label_50->setText(QCoreApplication::translate("ModifyFlight", "\346\234\272\345\234\272", nullptr));
        label_51->setText(QCoreApplication::translate("ModifyFlight", "\350\210\252\347\253\231\346\245\274", nullptr));
        label_52->setText(QCoreApplication::translate("ModifyFlight", "\346\227\266\351\227\264", nullptr));
        year_10->setText(QCoreApplication::translate("ModifyFlight", "\346\227\266", nullptr));
        day_10->setText(QCoreApplication::translate("ModifyFlight", "\345\210\206", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ModifyFlight: public Ui_ModifyFlight {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MODIFYFLIGHT_H
