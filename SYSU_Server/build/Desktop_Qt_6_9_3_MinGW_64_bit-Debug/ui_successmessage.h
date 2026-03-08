/********************************************************************************
** Form generated from reading UI file 'successmessage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SUCCESSMESSAGE_H
#define UI_SUCCESSMESSAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SuccessMessage
{
public:
    QPushButton *pushButton;
    QLabel *info;

    void setupUi(QWidget *SuccessMessage)
    {
        if (SuccessMessage->objectName().isEmpty())
            SuccessMessage->setObjectName("SuccessMessage");
        SuccessMessage->resize(500, 300);
        SuccessMessage->setMinimumSize(QSize(500, 300));
        SuccessMessage->setMaximumSize(QSize(500, 300));
        SuccessMessage->setStyleSheet(QString::fromUtf8("QWidget{\n"
"background: #ffffff;\n"
"}"));
        pushButton = new QPushButton(SuccessMessage);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(100, 180, 291, 51));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(20);
        pushButton->setFont(font);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        info = new QLabel(SuccessMessage);
        info->setObjectName("info");
        info->setGeometry(QRect(100, 50, 291, 71));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(30);
        info->setFont(font1);
        info->setStyleSheet(QString::fromUtf8("border: 0px;color:rgb(0, 71, 35);"));
        info->setAlignment(Qt::AlignmentFlag::AlignCenter);

        retranslateUi(SuccessMessage);

        QMetaObject::connectSlotsByName(SuccessMessage);
    } // setupUi

    void retranslateUi(QWidget *SuccessMessage)
    {
        SuccessMessage->setWindowTitle(QCoreApplication::translate("SuccessMessage", "Form", nullptr));
        pushButton->setText(QCoreApplication::translate("SuccessMessage", "\347\241\256        \350\256\244", nullptr));
        info->setText(QCoreApplication::translate("SuccessMessage", "\344\277\256  \346\224\271  \346\210\220  \345\212\237", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SuccessMessage: public Ui_SuccessMessage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SUCCESSMESSAGE_H
