/********************************************************************************
** Form generated from reading UI file 'addmanagementdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDMANAGEMENTDIALOG_H
#define UI_ADDMANAGEMENTDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AddManagementDialog
{
public:
    QLineEdit *lineEditName;
    QLineEdit *lineEditId;
    QLineEdit *lineEditPhone;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QPushButton *Dialog_confirm;
    QPushButton *Dialog_cancel;
    QPushButton *quitButton;
    QLabel *warningName;
    QLabel *warningID;
    QLabel *warningPhone;

    void setupUi(QWidget *AddManagementDialog)
    {
        if (AddManagementDialog->objectName().isEmpty())
            AddManagementDialog->setObjectName("AddManagementDialog");
        AddManagementDialog->resize(405, 419);
        AddManagementDialog->setStyleSheet(QString::fromUtf8("background-color: #ffffff;\n"
"border-radius: 10px;\n"
"border: 2px solid rgb(0, 85, 0);"));
        lineEditName = new QLineEdit(AddManagementDialog);
        lineEditName->setObjectName("lineEditName");
        lineEditName->setGeometry(QRect(130, 70, 240, 36));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(12);
        lineEditName->setFont(font);
        lineEditName->setStyleSheet(QString::fromUtf8("color:black;\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;"));
        lineEditId = new QLineEdit(AddManagementDialog);
        lineEditId->setObjectName("lineEditId");
        lineEditId->setGeometry(QRect(130, 150, 240, 36));
        lineEditId->setFont(font);
        lineEditId->setStyleSheet(QString::fromUtf8("color:black;\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;"));
        lineEditPhone = new QLineEdit(AddManagementDialog);
        lineEditPhone->setObjectName("lineEditPhone");
        lineEditPhone->setGeometry(QRect(130, 230, 240, 36));
        lineEditPhone->setFont(font);
        lineEditPhone->setStyleSheet(QString::fromUtf8("color:black;\n"
"border-radius:7px;\n"
"border:1px solid rgb(0, 85, 0);\n"
"padding-left:10px;\n"
"padding-right:10px;"));
        label = new QLabel(AddManagementDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(30, 70, 100, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(14);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"border: 0px;"));
        label->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        label_2 = new QLabel(AddManagementDialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 150, 100, 30));
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 0);\n"
"border: 0px;"));
        label_2->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        label_3 = new QLabel(AddManagementDialog);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(30, 230, 100, 30));
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 0);\n"
"border: 0px;"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        Dialog_confirm = new QPushButton(AddManagementDialog);
        Dialog_confirm->setObjectName("Dialog_confirm");
        Dialog_confirm->setGeometry(QRect(40, 330, 120, 35));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(14);
        font2.setBold(false);
        font2.setItalic(false);
        Dialog_confirm->setFont(font2);
        Dialog_confirm->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        Dialog_cancel = new QPushButton(AddManagementDialog);
        Dialog_cancel->setObjectName("Dialog_cancel");
        Dialog_cancel->setGeometry(QRect(240, 330, 120, 35));
        Dialog_cancel->setFont(font2);
        Dialog_cancel->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
"background: rgb(14, 126, 12)\n"
"}"));
        quitButton = new QPushButton(AddManagementDialog);
        quitButton->setObjectName("quitButton");
        quitButton->setGeometry(QRect(360, 10, 30, 30));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(15);
        font3.setBold(false);
        quitButton->setFont(font3);
        quitButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"rgb(0, 0, 0)\n"
"	background-color: #ffffff;\n"
"	border-radius:10px;\n"
"	border:0px soild #ffffff;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color: #ff0000;\n"
"	color:#ffffff;\n"
"}"));
        warningName = new QLabel(AddManagementDialog);
        warningName->setObjectName("warningName");
        warningName->setGeometry(QRect(130, 120, 240, 20));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        warningName->setFont(font4);
        warningName->setStyleSheet(QString::fromUtf8("color: #ff0000;border:0px;"));
        warningID = new QLabel(AddManagementDialog);
        warningID->setObjectName("warningID");
        warningID->setGeometry(QRect(130, 200, 240, 20));
        warningID->setFont(font4);
        warningID->setStyleSheet(QString::fromUtf8("color: #ff0000;border:0px;"));
        warningPhone = new QLabel(AddManagementDialog);
        warningPhone->setObjectName("warningPhone");
        warningPhone->setGeometry(QRect(130, 280, 240, 20));
        warningPhone->setFont(font4);
        warningPhone->setStyleSheet(QString::fromUtf8("color: #ff0000;border:0px;"));

        retranslateUi(AddManagementDialog);

        QMetaObject::connectSlotsByName(AddManagementDialog);
    } // setupUi

    void retranslateUi(QWidget *AddManagementDialog)
    {
        AddManagementDialog->setWindowTitle(QCoreApplication::translate("AddManagementDialog", "Form", nullptr));
        label->setText(QCoreApplication::translate("AddManagementDialog", "<html><head/><body><p><span style=\" font-weight:700;\">\345\247\223\345\220\215\357\274\232</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("AddManagementDialog", "<html><head/><body><p><span style=\" font-weight:700;\">\350\272\253\344\273\275\350\257\201\345\217\267\357\274\232</span></p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("AddManagementDialog", "<html><head/><body><p><span style=\" font-weight:700;\">\346\211\213\346\234\272\345\217\267\347\240\201\357\274\232</span></p></body></html>", nullptr));
        Dialog_confirm->setText(QCoreApplication::translate("AddManagementDialog", "\347\241\256  \350\256\244", nullptr));
        Dialog_cancel->setText(QCoreApplication::translate("AddManagementDialog", "\345\217\226  \346\266\210", nullptr));
        quitButton->setText(QCoreApplication::translate("AddManagementDialog", "\303\227", nullptr));
        warningName->setText(QString());
        warningID->setText(QString());
        warningPhone->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class AddManagementDialog: public Ui_AddManagementDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDMANAGEMENTDIALOG_H
