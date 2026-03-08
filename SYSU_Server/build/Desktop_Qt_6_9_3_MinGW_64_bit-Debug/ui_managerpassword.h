/********************************************************************************
** Form generated from reading UI file 'managerpassword.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MANAGERPASSWORD_H
#define UI_MANAGERPASSWORD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ManagerPassword
{
public:
    QLabel *label;
    QLineEdit *managerpassword;
    QPushButton *password_comfirm;
    QPushButton *password_cancel;
    QLabel *false_label;

    void setupUi(QWidget *ManagerPassword)
    {
        if (ManagerPassword->objectName().isEmpty())
            ManagerPassword->setObjectName("ManagerPassword");
        ManagerPassword->resize(500, 300);
        ManagerPassword->setMinimumSize(QSize(500, 300));
        ManagerPassword->setMaximumSize(QSize(500, 300));
        ManagerPassword->setStyleSheet(QString::fromUtf8("#ManagerPassword{\n"
"	background-color:#ffffff;\n"
"}\n"
""));
        label = new QLabel(ManagerPassword);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 20, 420, 71));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(25);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 71, 35);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        managerpassword = new QLineEdit(ManagerPassword);
        managerpassword->setObjectName("managerpassword");
        managerpassword->setGeometry(QRect(40, 110, 420, 50));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(14);
        managerpassword->setFont(font1);
        managerpassword->setStyleSheet(QString::fromUtf8("border:2px solid rgb(10, 81, 45);\n"
"color: rgb(0, 71, 35);\n"
"background-color: rgb(255, 255, 255);\n"
"border-radius: 6px;\n"
"padding: 10px;"));
        managerpassword->setEchoMode(QLineEdit::EchoMode::Normal);
        password_comfirm = new QPushButton(ManagerPassword);
        password_comfirm->setObjectName("password_comfirm");
        password_comfirm->setGeometry(QRect(40, 210, 180, 50));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(16);
        password_comfirm->setFont(font2);
        password_comfirm->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        password_cancel = new QPushButton(ManagerPassword);
        password_cancel->setObjectName("password_cancel");
        password_cancel->setGeometry(QRect(280, 210, 180, 50));
        password_cancel->setFont(font2);
        password_cancel->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        false_label = new QLabel(ManagerPassword);
        false_label->setObjectName("false_label");
        false_label->setGeometry(QRect(40, 160, 420, 30));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(12);
        false_label->setFont(font3);
        false_label->setStyleSheet(QString::fromUtf8("color: rgb(255, 0, 0);"));

        retranslateUi(ManagerPassword);

        QMetaObject::connectSlotsByName(ManagerPassword);
    } // setupUi

    void retranslateUi(QWidget *ManagerPassword)
    {
        ManagerPassword->setWindowTitle(QCoreApplication::translate("ManagerPassword", "Form", nullptr));
        label->setText(QCoreApplication::translate("ManagerPassword", "\350\276\223  \345\205\245  \347\256\241  \347\220\206  \345\221\230  \345\257\206  \351\222\245", nullptr));
        managerpassword->setInputMask(QString());
        managerpassword->setText(QString());
        managerpassword->setPlaceholderText(QCoreApplication::translate("ManagerPassword", "\350\257\267\350\276\223\345\205\245\345\257\206\351\222\245", nullptr));
        password_comfirm->setText(QCoreApplication::translate("ManagerPassword", "\347\241\256  \350\256\244", nullptr));
        password_cancel->setText(QCoreApplication::translate("ManagerPassword", "\345\217\226  \346\266\210", nullptr));
        false_label->setText(QCoreApplication::translate("ManagerPassword", "\345\257\206\351\222\245\350\276\223\345\205\245\351\224\231\350\257\257", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ManagerPassword: public Ui_ManagerPassword {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MANAGERPASSWORD_H
