/********************************************************************************
** Form generated from reading UI file 'logindialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINDIALOG_H
#define UI_LOGINDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LoginDialog
{
public:
    QLineEdit *userName;
    QLabel *Logo;
    QLineEdit *passwords;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QVBoxLayout *verticalLayout_2;
    QWidget *widget_2;
    QPushButton *loginBtn;
    QPushButton *toRegisterBtn;
    QWidget *page_2;
    QPushButton *registerBtn;
    QPushButton *returnBtn;
    QToolButton *closeButton;
    QLabel *warningLabel1;
    QLabel *warningLabel2;

    void setupUi(QDialog *LoginDialog)
    {
        if (LoginDialog->objectName().isEmpty())
            LoginDialog->setObjectName("LoginDialog");
        LoginDialog->resize(500, 350);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(LoginDialog->sizePolicy().hasHeightForWidth());
        LoginDialog->setSizePolicy(sizePolicy);
        LoginDialog->setStyleSheet(QString::fromUtf8("QDialog {\n"
"    background-color: rgba(255, 255, 255, 1);\n"
"    border: 2px solid rgb(0, 120, 0);\n"
"    border-radius: 20px;\n"
"}\n"
"\n"
"QToolButton{\n"
"	background-color:rgba(0,0,0,0);\n"
"}"));
        userName = new QLineEdit(LoginDialog);
        userName->setObjectName("userName");
        userName->setGeometry(QRect(50, 100, 411, 40));
        userName->setMinimumSize(QSize(0, 32));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(11);
        font.setBold(false);
        font.setItalic(false);
        userName->setFont(font);
        userName->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"     background: rgbrgb(255, 255, 255);\n"
"	border: 2px solid rgb(0, 120, 0);\n"
"    border-radius: 6px;\n"
"    font: rgb(255, 170, 255)\"\345\276\256\350\275\257\351\233\205\351\273\221\"; \n"
"	color:rgba(0,0,0,200);\n"
"	padding-left:10px;\n"
"}"));
        Logo = new QLabel(LoginDialog);
        Logo->setObjectName("Logo");
        Logo->setGeometry(QRect(130, 20, 240, 60));
        Logo->setStyleSheet(QString::fromUtf8("font: 36pt \"\345\215\216\346\226\207\350\241\214\346\245\267\";\n"
"color:rgb(0,120,0)\357\274\233"));
        Logo->setTextFormat(Qt::TextFormat::PlainText);
        Logo->setAlignment(Qt::AlignmentFlag::AlignCenter);
        passwords = new QLineEdit(LoginDialog);
        passwords->setObjectName("passwords");
        passwords->setGeometry(QRect(50, 150, 411, 40));
        passwords->setMinimumSize(QSize(0, 32));
        passwords->setFont(font);
        passwords->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"     background: rgbrgb(255, 255, 255);\n"
"	border: 2px solid rgb(0, 120, 0);\n"
"    border-radius: 6px;\n"
"    font: rgb(255, 170, 255)\"\345\276\256\350\275\257\351\233\205\351\273\221\"; \n"
"	color:rgba(0,0,0,200);\n"
"	padding-left:10px;\n"
"}"));
        passwords->setEchoMode(QLineEdit::EchoMode::Password);
        stackedWidget = new QStackedWidget(LoginDialog);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(100, 200, 300, 141));
        page = new QWidget();
        page->setObjectName("page");
        verticalLayout_2 = new QVBoxLayout(page);
        verticalLayout_2->setObjectName("verticalLayout_2");
        widget_2 = new QWidget(page);
        widget_2->setObjectName("widget_2");
        loginBtn = new QPushButton(widget_2);
        loginBtn->setObjectName("loginBtn");
        loginBtn->setGeometry(QRect(10, 20, 240, 40));
        loginBtn->setMinimumSize(QSize(240, 40));
        loginBtn->setStyleSheet(QString::fromUtf8("\n"
"QPushButton {\n"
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
"\n"
""));
        toRegisterBtn = new QPushButton(widget_2);
        toRegisterBtn->setObjectName("toRegisterBtn");
        toRegisterBtn->setGeometry(QRect(10, 80, 240, 40));
        toRegisterBtn->setMinimumSize(QSize(240, 40));
        toRegisterBtn->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background:rgb(255,255,255);\n"
"	border-radius:8px;\n"
"	font: 14pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"	color:rgb(180,180,180)\n"
"}"));

        verticalLayout_2->addWidget(widget_2);

        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        registerBtn = new QPushButton(page_2);
        registerBtn->setObjectName("registerBtn");
        registerBtn->setGeometry(QRect(20, 25, 240, 40));
        registerBtn->setMinimumSize(QSize(240, 40));
        registerBtn->setStyleSheet(QString::fromUtf8("\n"
"QPushButton {\n"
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
"background: rgb(126, 12, 57);\n"
"}\n"
"\n"
""));
        returnBtn = new QPushButton(page_2);
        returnBtn->setObjectName("returnBtn");
        returnBtn->setGeometry(QRect(10, 90, 61, 21));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(10);
        font1.setBold(false);
        font1.setItalic(false);
        returnBtn->setFont(font1);
        returnBtn->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color:rgba(0,0,0,0);\n"
"	border-radius:6px;\n"
"	font: 10pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"	color: #777777;\n"
"}"));
        stackedWidget->addWidget(page_2);
        closeButton = new QToolButton(LoginDialog);
        closeButton->setObjectName("closeButton");
        closeButton->setGeometry(QRect(460, 10, 30, 30));
        closeButton->setMinimumSize(QSize(16, 16));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(18);
        font2.setBold(false);
        font2.setItalic(false);
        closeButton->setFont(font2);
        closeButton->setStyleSheet(QString::fromUtf8("QToolButton{\n"
"	font: 18pt \"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"	color: #888888;\n"
"	background-color:rgba(0,0,0,0);\n"
"	border-radius:6px;\n"
"}\n"
"\n"
"QToolButton:hover{\n"
"	color: #ffffff;\n"
"	background-color: rgb(255, 0, 0);\n"
"}"));
        warningLabel1 = new QLabel(LoginDialog);
        warningLabel1->setObjectName("warningLabel1");
        warningLabel1->setGeometry(QRect(50, 200, 241, 16));
        warningLabel1->setMinimumSize(QSize(241, 0));
        warningLabel1->setMaximumSize(QSize(241, 16777215));
        warningLabel1->setStyleSheet(QString::fromUtf8("color:rgb(255, 0, 0)"));
        warningLabel2 = new QLabel(LoginDialog);
        warningLabel2->setObjectName("warningLabel2");
        warningLabel2->setGeometry(QRect(30, 210, 241, 16));
        warningLabel2->setMinimumSize(QSize(241, 0));
        warningLabel2->setMaximumSize(QSize(241, 16777215));
        warningLabel2->setStyleSheet(QString::fromUtf8("color:rgb(255, 0, 0)"));

        retranslateUi(LoginDialog);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(LoginDialog);
    } // setupUi

    void retranslateUi(QDialog *LoginDialog)
    {
        LoginDialog->setWindowTitle(QCoreApplication::translate("LoginDialog", "Dialog", nullptr));
        userName->setText(QString());
        userName->setPlaceholderText(QCoreApplication::translate("LoginDialog", "\350\257\267\350\276\223\345\205\245\347\224\250\346\210\267\345\220\215", nullptr));
        Logo->setText(QString());
        passwords->setText(QString());
        passwords->setPlaceholderText(QCoreApplication::translate("LoginDialog", "\350\257\267\350\276\223\345\205\245\345\257\206\347\240\201", nullptr));
        loginBtn->setText(QCoreApplication::translate("LoginDialog", "\347\231\273     \345\275\225", nullptr));
        toRegisterBtn->setText(QCoreApplication::translate("LoginDialog", "\346\263\250     \345\206\214", nullptr));
        registerBtn->setText(QCoreApplication::translate("LoginDialog", "\346\263\250     \345\206\214", nullptr));
        returnBtn->setText(QCoreApplication::translate("LoginDialog", "<\350\277\224\345\233\236", nullptr));
        closeButton->setText(QCoreApplication::translate("LoginDialog", "\303\227", nullptr));
        warningLabel1->setText(QString());
        warningLabel2->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class LoginDialog: public Ui_LoginDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINDIALOG_H
