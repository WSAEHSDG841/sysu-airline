/********************************************************************************
** Form generated from reading UI file 'VerifySuccessful.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VERIFYSUCCESSFUL_H
#define UI_VERIFYSUCCESSFUL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_VerifySuccessful
{
public:
    QLabel *verifybg;
    QLabel *label;
    QLabel *label_2;
    QLabel *price;
    QPushButton *pushButton;
    QLabel *priceStandard;

    void setupUi(QWidget *VerifySuccessful)
    {
        if (VerifySuccessful->objectName().isEmpty())
            VerifySuccessful->setObjectName("VerifySuccessful");
        VerifySuccessful->resize(1200, 500);
        verifybg = new QLabel(VerifySuccessful);
        verifybg->setObjectName("verifybg");
        verifybg->setGeometry(QRect(50, 0, 1100, 500));
        verifybg->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        label = new QLabel(VerifySuccessful);
        label->setObjectName("label");
        label->setGeometry(QRect(350, 50, 400, 100));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(30);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_2 = new QLabel(VerifySuccessful);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(410, 190, 80, 80));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(14);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        price = new QLabel(VerifySuccessful);
        price->setObjectName("price");
        price->setGeometry(QRect(580, 190, 200, 80));
        QFont font2;
        font2.setPointSize(30);
        price->setFont(font2);
        price->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        pushButton = new QPushButton(VerifySuccessful);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(450, 380, 200, 60));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(14);
        font3.setBold(false);
        font3.setItalic(false);
        pushButton->setFont(font3);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        priceStandard = new QLabel(VerifySuccessful);
        priceStandard->setObjectName("priceStandard");
        priceStandard->setGeometry(QRect(510, 190, 53, 80));
        QFont font4;
        font4.setPointSize(36);
        priceStandard->setFont(font4);
        priceStandard->setStyleSheet(QString::fromUtf8("color:rgb(0,120,0);"));
        priceStandard->setAlignment(Qt::AlignmentFlag::AlignCenter);

        retranslateUi(VerifySuccessful);

        QMetaObject::connectSlotsByName(VerifySuccessful);
    } // setupUi

    void retranslateUi(QWidget *VerifySuccessful)
    {
        VerifySuccessful->setWindowTitle(QCoreApplication::translate("VerifySuccessful", "Form", nullptr));
        verifybg->setText(QString());
        label->setText(QCoreApplication::translate("VerifySuccessful", "\346\224\257  \344\273\230  \346\210\220  \345\212\237", nullptr));
        label_2->setText(QCoreApplication::translate("VerifySuccessful", "\345\267\262\346\224\257\344\273\230\357\274\232", nullptr));
        price->setText(QCoreApplication::translate("VerifySuccessful", "800.00", nullptr));
        pushButton->setText(QCoreApplication::translate("VerifySuccessful", "\347\241\256   \350\256\244", nullptr));
        priceStandard->setText(QCoreApplication::translate("VerifySuccessful", "\357\277\245", nullptr));
    } // retranslateUi

};

namespace Ui {
    class VerifySuccessful: public Ui_VerifySuccessful {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VERIFYSUCCESSFUL_H
