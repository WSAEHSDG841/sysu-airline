/********************************************************************************
** Form generated from reading UI file 'UserCenter.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_USERCENTER_H
#define UI_USERCENTER_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "UserCenter/roundwidget/roundwidget.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *Myid;
    QLabel *Mysex;
    QLabel *Mybirthday;
    QPushButton *Management;
    QPushButton *Edit;
    QPushButton *Password;
    QStackedWidget *Management_stack;
    QWidget *pageManagement;
    QPushButton *Management_add;
    QScrollArea *Management_scroll;
    QWidget *Management_content;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *Management_layout;
    QWidget *pagePassword;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QPushButton *Password_confirm;
    QLabel *originePwdWorningLabel;
    QLabel *newPwdWorningLabel;
    QLabel *confirmPwdWorningLabel;
    QLineEdit *previous_password;
    QLineEdit *new_password;
    QLineEdit *new_password_confirm;
    QWidget *pageEdit;
    QPushButton *Edit_edit;
    QPushButton *Edit_confirm;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_8;
    QLineEdit *Edit_name;
    QLineEdit *Edit_sex;
    QLineEdit *Edit_birthday;
    QLineEdit *Edit_email;
    QLineEdit *Edit_address;
    QLabel *label_7;
    QLabel *editWarningLabel;
    QLabel *Myname;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_12;
    RoundWidget *profileWidget;
    QPushButton *uploadProfileButton;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1200, 500);
        QFont font;
        font.setPointSize(17);
        MainWindow->setFont(font);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        Myid = new QLabel(centralwidget);
        Myid->setObjectName("Myid");
        Myid->setGeometry(QRect(540, 90, 181, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(17);
        font1.setItalic(false);
        Myid->setFont(font1);
        Myid->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        Mysex = new QLabel(centralwidget);
        Mysex->setObjectName("Mysex");
        Mysex->setGeometry(QRect(570, 130, 101, 31));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(17);
        Mysex->setFont(font2);
        Mysex->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        Mybirthday = new QLabel(centralwidget);
        Mybirthday->setObjectName("Mybirthday");
        Mybirthday->setGeometry(QRect(560, 170, 181, 30));
        Mybirthday->setFont(font2);
        Mybirthday->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        Management = new QPushButton(centralwidget);
        Management->setObjectName("Management");
        Management->setGeometry(QRect(160, 210, 120, 90));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(13);
        font3.setBold(true);
        Management->setFont(font3);
        Management->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"							\n"
"						background-color: rgb(0, 85, 0);\n"
"                               border: none;\n"
"	color: rgb(0,0,0);\n"
"                              background-repeat: no-repeat;\n"
"                              background-position: center;\n"
"                                border-radius:3px;\n"
"                             }\n"
"                             QPushButton:checked {\n"
"						background-color: rgb(85, 170, 127)\357\274\233\n"
"                             }\n"
"                             QPushButton:hover {\n"
"                              border: 2px solid rgb(85, 170, 127);\n"
" };"));
        Edit = new QPushButton(centralwidget);
        Edit->setObjectName("Edit");
        Edit->setGeometry(QRect(160, 300, 120, 90));
        Edit->setFont(font3);
        Edit->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"							\n"
"						background-color: rgb(0, 85, 0);\n"
"                               border: none;\n"
"	color: rgb(0,0,0);\n"
"                              background-repeat: no-repeat;\n"
"                              background-position: center;\n"
"                                border-radius:3px;\n"
"                             }\n"
"                             QPushButton:checked {\n"
"						background-color: rgb(85, 170, 127)\357\274\233\n"
"                             }\n"
"                             QPushButton:hover {\n"
"                              border: 2px solid rgb(85, 170, 127);\n"
" };"));
        Password = new QPushButton(centralwidget);
        Password->setObjectName("Password");
        Password->setGeometry(QRect(160, 390, 120, 91));
        Password->setFont(font3);
        Password->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"							\n"
"						background-color: rgb(0, 85, 0);\n"
"                               border: none;\n"
"	color: rgb(0,0,0);\n"
"                              background-repeat: no-repeat;\n"
"                              background-position: center;\n"
"                                border-radius:3px;\n"
"                             }\n"
"                             QPushButton:checked {\n"
"						background-color: rgb(85, 170, 127)\357\274\233\n"
"                             }\n"
"                             QPushButton:hover {\n"
"                              border: 2px solid rgb(85, 170, 127);\n"
" };"));
        Management_stack = new QStackedWidget(centralwidget);
        Management_stack->setObjectName("Management_stack");
        Management_stack->setGeometry(QRect(280, 210, 781, 271));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(9);
        Management_stack->setFont(font4);
        Management_stack->setStyleSheet(QString::fromUtf8("QStackedWidget{\n"
"color: rgb(255, 255, 255);\n"
"background-color: rgb(255, 255, 255);\n"
"border: 2px solid rgb(0, 120, 0);\n"
"padding:2px;\n"
"border-radius:0px;\n"
"}"));
        pageManagement = new QWidget();
        pageManagement->setObjectName("pageManagement");
        pageManagement->setStyleSheet(QString::fromUtf8("border:0px;"));
        Management_add = new QPushButton(pageManagement);
        Management_add->setObjectName("Management_add");
        Management_add->setGeometry(QRect(630, 230, 130, 30));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(14);
        font5.setBold(false);
        font5.setItalic(false);
        Management_add->setFont(font5);
        Management_add->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
"background: rgb(14, 126, 12)\n"
"}"));
        Management_scroll = new QScrollArea(pageManagement);
        Management_scroll->setObjectName("Management_scroll");
        Management_scroll->setGeometry(QRect(-20, -10, 801, 241));
        QFont font6;
        font6.setPointSize(13);
        font6.setBold(true);
        Management_scroll->setFont(font6);
        Management_scroll->setStyleSheet(QString::fromUtf8("\n"
"QScrollArea {\n"
"	padding: 20px 10px 10px 20px;\n"
"}\n"
"\n"
"QScrollArea QScrollBar:vertical {\n"
"            border: none;\n"
"            background: rgb(253, 236, 238);\n"
"            width: 17px;\n"
"            margin: 0px 5px 0px 0px;\n"
"        }\n"
"\n"
"        QScrollArea QScrollBar::handle:vertical {\n"
"            background: rgb(247, 194, 201);\n"
"            min-height: 30px;\n"
"            border-radius: 6px;\n"
"        }\n"
"\n"
"        QScrollArea QScrollBar::add-line:vertical, QScrollArea QScrollBar::sub-line:vertical {\n"
"            height: 0px;\n"
"        }\n"
"\n"
"        QScrollArea QScrollBar::add-page:vertical, QScrollArea QScrollBar::sub-page:vertical {\n"
"            background: none;\n"
"        }\n"
"\n"
"        QScrollArea QScrollBar::up-arrow:vertical, QScrollArea QScrollBar::down-arrow:vertical {\n"
"            background: none;\n"
"        }\n"
"\n"
"        /* \350\256\276\347\275\256 QComboBox \347\232\204\346\273\232\345\212\250\346\235\241\346\240\267\345"
                        "\274\217 */\n"
"        QComboBox QScrollBar:vertical {\n"
"            border: none;\n"
"            background: rgb(251, 218, 240);\n"
"            width: 17px;\n"
"            margin: 0px 0px 0px 0px;\n"
"        }\n"
"\n"
"        QComboBox QScrollBar::handle:vertical {\n"
"            background: rgb(246, 182, 226);\n"
"            min-height: 30px;\n"
"            border-radius: 6px;\n"
"        }\n"
"\n"
"        QComboBox QScrollBar::add-line:vertical, QComboBox QScrollBar::sub-line:vertical {\n"
"            height: 0px;\n"
"        }\n"
"\n"
"        QComboBox QScrollBar::add-page:vertical, QComboBox QScrollBar::sub-page:vertical {\n"
"            background: none;\n"
"        }\n"
"\n"
"        QComboBox QScrollBar::up-arrow:vertical, QComboBox QScrollBar::down-arrow:vertical {\n"
"            background: none;\n"
"        }"));
        Management_scroll->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAsNeeded);
        Management_scroll->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        Management_scroll->setWidgetResizable(true);
        Management_content = new QWidget();
        Management_content->setObjectName("Management_content");
        Management_content->setGeometry(QRect(0, 0, 761, 201));
        Management_content->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
""));
        verticalLayoutWidget = new QWidget(Management_content);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(0, 0, 761, 201));
        Management_layout = new QVBoxLayout(verticalLayoutWidget);
        Management_layout->setSpacing(15);
        Management_layout->setObjectName("Management_layout");
        Management_layout->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        Management_layout->setContentsMargins(20, 10, 10, 10);
        Management_scroll->setWidget(Management_content);
        Management_stack->addWidget(pageManagement);
        Management_scroll->raise();
        Management_add->raise();
        pagePassword = new QWidget();
        pagePassword->setObjectName("pagePassword");
        pagePassword->setStyleSheet(QString::fromUtf8(""));
        label = new QLabel(pagePassword);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 20, 135, 36));
        QFont font7;
        font7.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font7.setPointSize(15);
        label->setFont(font7);
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_2 = new QLabel(pagePassword);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 85, 135, 36));
        label_2->setFont(font7);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_2->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_3 = new QLabel(pagePassword);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 155, 135, 36));
        label_3->setFont(font7);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Password_confirm = new QPushButton(pagePassword);
        Password_confirm->setObjectName("Password_confirm");
        Password_confirm->setGeometry(QRect(450, 220, 200, 35));
        QFont font8;
        font8.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font8.setPointSize(14);
        font8.setBold(true);
        Password_confirm->setFont(font8);
        Password_confirm->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"							\n"
"						background-color: rgb(0, 85, 0);\n"
"                               border: none;\n"
"                             color: rgb(255, 255, 255);\n"
"                              background-repeat: no-repeat;\n"
"                              background-position: center;\n"
"                                border-radius:3px;\n"
"                             }\n"
"                             QPushButton:checked {\n"
"						background-color: rgb(85, 170, 127);\n"
"                             }\n"
"                             QPushButton:hover {\n"
"                              border: 2px solid rgb(85, 170, 127);\n"
"							background-color: rgb(85, 170, 127);\n"
" };"));
        originePwdWorningLabel = new QLabel(pagePassword);
        originePwdWorningLabel->setObjectName("originePwdWorningLabel");
        originePwdWorningLabel->setGeometry(QRect(150, 55, 500, 25));
        originePwdWorningLabel->setStyleSheet(QString::fromUtf8("color:#ff0000;"));
        newPwdWorningLabel = new QLabel(pagePassword);
        newPwdWorningLabel->setObjectName("newPwdWorningLabel");
        newPwdWorningLabel->setGeometry(QRect(150, 120, 500, 25));
        newPwdWorningLabel->setStyleSheet(QString::fromUtf8("color:#ff0000;"));
        confirmPwdWorningLabel = new QLabel(pagePassword);
        confirmPwdWorningLabel->setObjectName("confirmPwdWorningLabel");
        confirmPwdWorningLabel->setGeometry(QRect(150, 190, 500, 25));
        confirmPwdWorningLabel->setStyleSheet(QString::fromUtf8("color:#ff0000;"));
        previous_password = new QLineEdit(pagePassword);
        previous_password->setObjectName("previous_password");
        previous_password->setGeometry(QRect(150, 20, 500, 36));
        QFont font9;
        font9.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font9.setPointSize(12);
        previous_password->setFont(font9);
        previous_password->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	color: rgb(0, 85, 0);\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;\n"
"}"));
        new_password = new QLineEdit(pagePassword);
        new_password->setObjectName("new_password");
        new_password->setGeometry(QRect(150, 85, 500, 36));
        new_password->setFont(font9);
        new_password->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	color: rgb(0, 85, 0);\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;\n"
"}"));
        new_password_confirm = new QLineEdit(pagePassword);
        new_password_confirm->setObjectName("new_password_confirm");
        new_password_confirm->setGeometry(QRect(150, 155, 500, 36));
        new_password_confirm->setFont(font9);
        new_password_confirm->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	color: rgb(0, 85, 0);\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;\n"
"}"));
        Management_stack->addWidget(pagePassword);
        pageEdit = new QWidget();
        pageEdit->setObjectName("pageEdit");
        pageEdit->setStyleSheet(QString::fromUtf8(""));
        Edit_edit = new QPushButton(pageEdit);
        Edit_edit->setObjectName("Edit_edit");
        Edit_edit->setGeometry(QRect(640, 30, 111, 51));
        Edit_edit->setFont(font8);
        Edit_edit->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"		border-radius: 5px;\n"
"						background-color: rgb(0, 85, 0);\n"
"                               border: none;\n"
"                             color: rgb(255, 255, 255);\n"
"                              background-repeat: no-repeat;\n"
"                              background-position: center;\n"
"                                border-radius:3px;\n"
"                                font-weight:700;\n"
"                             }\n"
"                             QPushButton:checked {\n"
"						background-color: rgb(85, 170, 127);\n"
"                             }\n"
"                             QPushButton:hover {\n"
"                              border: 2px solid rgb(85, 170, 127);\n"
"							background-color: rgb(85, 170, 127);\n"
" };"));
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::MailMessageNew));
        Edit_edit->setIcon(icon);
        Edit_edit->setIconSize(QSize(18, 18));
        Edit_confirm = new QPushButton(pageEdit);
        Edit_confirm->setObjectName("Edit_confirm");
        Edit_confirm->setGeometry(QRect(640, 90, 111, 51));
        Edit_confirm->setFont(font8);
        Edit_confirm->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"		border-radius: 5px;\n"
"						background-color: rgb(0, 85, 0);\n"
"                               border: none;\n"
"                             color: rgb(255, 255, 255);\n"
"                              background-repeat: no-repeat;\n"
"                              background-position: center;\n"
"                                border-radius:3px;\n"
"                                font-weight:700;\n"
"                             }\n"
"                             QPushButton:checked {\n"
"						background-color: rgb(85, 170, 127);\n"
"                             }\n"
"                             QPushButton:hover {\n"
"                              border: 2px solid rgb(85, 170, 127);\n"
"							background-color: rgb(85, 170, 127);\n"
" };"));
        label_4 = new QLabel(pageEdit);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(20, 20, 90, 30));
        QFont font10;
        font10.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font10.setPointSize(16);
        font10.setBold(false);
        font10.setItalic(false);
        label_4->setFont(font10);
        label_4->setStyleSheet(QString::fromUtf8("color: #000000;"));
        label_4->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_5 = new QLabel(pageEdit);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(20, 70, 90, 30));
        label_5->setFont(font10);
        label_5->setStyleSheet(QString::fromUtf8("color: #000000;"));
        label_5->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_6 = new QLabel(pageEdit);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(20, 120, 90, 30));
        label_6->setFont(font10);
        label_6->setStyleSheet(QString::fromUtf8("color: #000000;"));
        label_6->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_8 = new QLabel(pageEdit);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(20, 170, 90, 30));
        label_8->setFont(font10);
        label_8->setStyleSheet(QString::fromUtf8("color: #000000;"));
        label_8->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Edit_name = new QLineEdit(pageEdit);
        Edit_name->setObjectName("Edit_name");
        Edit_name->setGeometry(QRect(120, 20, 501, 36));
        Edit_name->setFont(font9);
        Edit_name->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"color:black;\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;\n"
"color: #000000;\n"
"}\n"
""));
        Edit_name->setReadOnly(true);
        Edit_sex = new QLineEdit(pageEdit);
        Edit_sex->setObjectName("Edit_sex");
        Edit_sex->setGeometry(QRect(120, 70, 500, 36));
        Edit_sex->setFont(font9);
        Edit_sex->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"color:black;\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;\n"
"color: #000000;\n"
"}\n"
""));
        Edit_sex->setReadOnly(true);
        Edit_birthday = new QLineEdit(pageEdit);
        Edit_birthday->setObjectName("Edit_birthday");
        Edit_birthday->setGeometry(QRect(120, 120, 500, 36));
        Edit_birthday->setFont(font9);
        Edit_birthday->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"color:black;\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;\n"
"color: #000000;\n"
"}\n"
""));
        Edit_birthday->setReadOnly(true);
        Edit_email = new QLineEdit(pageEdit);
        Edit_email->setObjectName("Edit_email");
        Edit_email->setGeometry(QRect(120, 170, 500, 36));
        Edit_email->setFont(font9);
        Edit_email->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"color:black;\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;\n"
"color: #000000;\n"
"}\n"
"\n"
""));
        Edit_email->setReadOnly(true);
        Edit_address = new QLineEdit(pageEdit);
        Edit_address->setObjectName("Edit_address");
        Edit_address->setGeometry(QRect(120, 220, 500, 36));
        Edit_address->setFont(font9);
        Edit_address->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"color:black;\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;\n"
"color: #000000;\n"
"}\n"
""));
        Edit_address->setReadOnly(true);
        label_7 = new QLabel(pageEdit);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(20, 220, 90, 30));
        label_7->setFont(font10);
        label_7->setStyleSheet(QString::fromUtf8("color: #000000;"));
        label_7->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        editWarningLabel = new QLabel(pageEdit);
        editWarningLabel->setObjectName("editWarningLabel");
        editWarningLabel->setGeometry(QRect(640, 150, 130, 101));
        editWarningLabel->setMaximumSize(QSize(130, 16777215));
        QFont font11;
        font11.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        editWarningLabel->setFont(font11);
        editWarningLabel->setStyleSheet(QString::fromUtf8("color: #ff0000;"));
        editWarningLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        editWarningLabel->setWordWrap(true);
        Management_stack->addWidget(pageEdit);
        Myname = new QLabel(centralwidget);
        Myname->setObjectName("Myname");
        Myname->setGeometry(QRect(470, 20, 251, 51));
        QFont font12;
        font12.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font12.setPointSize(24);
        font12.setBold(false);
        Myname->setFont(font12);
        Myname->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(470, 90, 51, 31));
        label_9->setFont(font2);
        label_9->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(470, 130, 71, 31));
        label_10->setFont(font2);
        label_10->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        label_12 = new QLabel(centralwidget);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(470, 170, 111, 30));
        label_12->setFont(font2);
        label_12->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        profileWidget = new RoundWidget(centralwidget);
        profileWidget->setObjectName("profileWidget");
        profileWidget->setGeometry(QRect(260, 20, 141, 141));
        uploadProfileButton = new QPushButton(profileWidget);
        uploadProfileButton->setObjectName("uploadProfileButton");
        uploadProfileButton->setGeometry(QRect(0, 0, 141, 141));
        uploadProfileButton->setStyleSheet(QString::fromUtf8("background-color:transparent;\n"
"border:0px;\n"
"border-radius:100px;"));
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        Management_stack->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        Myid->setText(QCoreApplication::translate("MainWindow", "0123456789", nullptr));
        Mysex->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>\347\224\267</p></body></html>", nullptr));
        Mybirthday->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>2\346\234\21011\346\227\245</p></body></html>", nullptr));
        Management->setText(QCoreApplication::translate("MainWindow", "\345\207\272\350\241\214\344\272\272\347\256\241\347\220\206", nullptr));
        Edit->setText(QCoreApplication::translate("MainWindow", "\347\274\226\350\276\221\350\265\204\346\226\231", nullptr));
        Password->setText(QCoreApplication::translate("MainWindow", "\344\277\256\346\224\271\345\257\206\347\240\201", nullptr));
        Management_add->setText(QCoreApplication::translate("MainWindow", " \346\267\273\345\212\240\345\207\272\350\241\214\344\272\272", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\345\216\237\345\257\206\347\240\201\357\274\232</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\346\226\260\345\257\206\347\240\201\357\274\232</span></p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\347\241\256\350\256\244\346\226\260\345\257\206\347\240\201\357\274\232</span></p></body></html>", nullptr));
        Password_confirm->setText(QCoreApplication::translate("MainWindow", "\347\241\256\350\256\244\344\277\256\346\224\271", nullptr));
        originePwdWorningLabel->setText(QString());
        newPwdWorningLabel->setText(QString());
        confirmPwdWorningLabel->setText(QString());
        previous_password->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\257\267\350\276\223\345\205\245\345\216\237\345\257\206\347\240\201", nullptr));
        new_password->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\257\267\350\276\223\345\205\245\346\226\260\345\257\206\347\240\201", nullptr));
        new_password_confirm->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\257\267\351\207\215\346\226\260\351\252\214\350\257\201\346\226\260\345\257\206\347\240\201", nullptr));
        Edit_edit->setText(QCoreApplication::translate("MainWindow", "\347\274\226 \350\276\221", nullptr));
        Edit_confirm->setText(QCoreApplication::translate("MainWindow", "\347\241\256 \350\256\244", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\347\224\250\346\210\267\345\220\215\357\274\232</span></p></body></html>", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\346\200\247\345\210\253\357\274\232</span></p></body></html>", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\347\224\237\346\227\245\357\274\232</span></p></body></html>", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\345\234\260\345\235\200\357\274\232</span></p></body></html>", nullptr));
        Edit_name->setInputMask(QString());
        Edit_name->setText(QString());
        Edit_sex->setInputMask(QString());
        Edit_sex->setText(QString());
        Edit_birthday->setInputMask(QString());
        Edit_birthday->setText(QString());
        Edit_email->setInputMask(QString());
        Edit_email->setText(QString());
        Edit_address->setInputMask(QString());
        Edit_address->setText(QString());
        label_7->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\351\202\256\347\256\261\357\274\232</span></p></body></html>", nullptr));
        editWarningLabel->setText(QString());
        Myname->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\350\211\276\345\260\224\346\265\267\346\243\256</span></p></body></html>", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">ID\357\274\232</span></p></body></html>", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\346\200\247\345\210\253\357\274\232</span></p></body></html>", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">\347\224\237\346\227\245\357\274\232</span></p></body></html>", nullptr));
        uploadProfileButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_USERCENTER_H
