/********************************************************************************
** Form generated from reading UI file 'warning.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WARNING_H
#define UI_WARNING_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Warning
{
public:
    QLabel *label;
    QLabel *Warning_content;
    QPushButton *Warning_comfirm;
    QPushButton *Warning_cancel;

    void setupUi(QWidget *Warning)
    {
        if (Warning->objectName().isEmpty())
            Warning->setObjectName("Warning");
        Warning->resize(500, 300);
        Warning->setMinimumSize(QSize(500, 300));
        Warning->setMaximumSize(QSize(500, 300));
        Warning->setStyleSheet(QString::fromUtf8("QWidget{\n"
"background: #ffffff;\n"
"}"));
        label = new QLabel(Warning);
        label->setObjectName("label");
        label->setGeometry(QRect(210, 20, 121, 41));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(25);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color: rgb(255, 0, 0);\n"
"border: 0px;\n"
"border-radius:0px;\n"
"background-color: transparent;"));
        Warning_content = new QLabel(Warning);
        Warning_content->setObjectName("Warning_content");
        Warning_content->setGeometry(QRect(40, 80, 431, 141));
        QFont font1;
        font1.setPointSize(20);
        Warning_content->setFont(font1);
        Warning_content->setStyleSheet(QString::fromUtf8("color: rgb(255, 0, 0);\n"
"border: 0px;\n"
"border-radius:0px;\n"
"background-color: transparent;"));
        Warning_comfirm = new QPushButton(Warning);
        Warning_comfirm->setObjectName("Warning_comfirm");
        Warning_comfirm->setGeometry(QRect(40, 210, 180, 50));
        QFont font2;
        font2.setPointSize(15);
        Warning_comfirm->setFont(font2);
        Warning_comfirm->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        Warning_cancel = new QPushButton(Warning);
        Warning_cancel->setObjectName("Warning_cancel");
        Warning_cancel->setGeometry(QRect(280, 210, 180, 50));
        Warning_cancel->setFont(font2);
        Warning_cancel->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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

        retranslateUi(Warning);

        QMetaObject::connectSlotsByName(Warning);
    } // setupUi

    void retranslateUi(QWidget *Warning)
    {
        Warning->setWindowTitle(QCoreApplication::translate("Warning", "Form", nullptr));
        label->setText(QCoreApplication::translate("Warning", "\350\255\246\345\221\212", nullptr));
        Warning_content->setText(QCoreApplication::translate("Warning", "       \344\277\256\346\224\271\350\210\252\347\217\255\344\277\241\346\201\257\345\220\216,\345\277\205\351\241\273\347\273\231\346\211\200\n"
"\346\234\211\351\242\204\350\256\242\346\234\254\346\254\241\350\210\252\347\217\255\347\232\204\344\271\230\345\256\242\345\216\237\344\273\267\351\200\200\347\245\250\343\200\202\n"
"\346\230\257\345\220\246\347\241\256\350\256\244\344\277\256\346\224\271\357\274\237\n"
"", nullptr));
        Warning_comfirm->setText(QCoreApplication::translate("Warning", "\347\241\256    \350\256\244", nullptr));
        Warning_cancel->setText(QCoreApplication::translate("Warning", "\345\217\226    \346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Warning: public Ui_Warning {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WARNING_H
