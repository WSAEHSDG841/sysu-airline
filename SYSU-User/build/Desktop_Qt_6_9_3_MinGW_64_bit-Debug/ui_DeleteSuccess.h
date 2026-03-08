/********************************************************************************
** Form generated from reading UI file 'DeleteSuccess.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DELETESUCCESS_H
#define UI_DELETESUCCESS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DeleteSuccess
{
public:
    QLabel *verifybg;
    QLabel *label;
    QPushButton *pushButton;
    QLabel *price;
    QLabel *label_2;
    QLabel *priceStandard;

    void setupUi(QWidget *DeleteSuccess)
    {
        if (DeleteSuccess->objectName().isEmpty())
            DeleteSuccess->setObjectName("DeleteSuccess");
        DeleteSuccess->resize(1200, 500);
        verifybg = new QLabel(DeleteSuccess);
        verifybg->setObjectName("verifybg");
        verifybg->setGeometry(QRect(50, 0, 1100, 501));
        verifybg->setStyleSheet(QString::fromUtf8("background: rgb(241, 255, 238);\n"
""));
        label = new QLabel(DeleteSuccess);
        label->setObjectName("label");
        label->setGeometry(QRect(400, 50, 400, 100));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(36);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        pushButton = new QPushButton(DeleteSuccess);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(510, 370, 200, 60));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(14);
        font1.setBold(false);
        font1.setItalic(false);
        pushButton->setFont(font1);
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
        price = new QLabel(DeleteSuccess);
        price->setObjectName("price");
        price->setGeometry(QRect(650, 160, 200, 80));
        QFont font2;
        font2.setPointSize(30);
        price->setFont(font2);
        price->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        label_2 = new QLabel(DeleteSuccess);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(430, 160, 80, 80));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(16);
        label_2->setFont(font3);
        label_2->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        priceStandard = new QLabel(DeleteSuccess);
        priceStandard->setObjectName("priceStandard");
        priceStandard->setGeometry(QRect(560, 160, 53, 80));
        QFont font4;
        font4.setPointSize(36);
        priceStandard->setFont(font4);
        priceStandard->setStyleSheet(QString::fromUtf8("color:rgb(0, 120, 0);"));
        priceStandard->setAlignment(Qt::AlignmentFlag::AlignCenter);

        retranslateUi(DeleteSuccess);

        QMetaObject::connectSlotsByName(DeleteSuccess);
    } // setupUi

    void retranslateUi(QWidget *DeleteSuccess)
    {
        DeleteSuccess->setWindowTitle(QCoreApplication::translate("DeleteSuccess", "Form", nullptr));
        verifybg->setText(QString());
        label->setText(QCoreApplication::translate("DeleteSuccess", "\351\200\200  \346\254\276  \346\210\220  \345\212\237", nullptr));
        pushButton->setText(QCoreApplication::translate("DeleteSuccess", "\347\241\256   \350\256\244", nullptr));
        price->setText(QCoreApplication::translate("DeleteSuccess", "800.00", nullptr));
        label_2->setText(QCoreApplication::translate("DeleteSuccess", "\345\267\262\351\200\200\346\254\276\357\274\232", nullptr));
        priceStandard->setText(QCoreApplication::translate("DeleteSuccess", "\357\277\245", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DeleteSuccess: public Ui_DeleteSuccess {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DELETESUCCESS_H
