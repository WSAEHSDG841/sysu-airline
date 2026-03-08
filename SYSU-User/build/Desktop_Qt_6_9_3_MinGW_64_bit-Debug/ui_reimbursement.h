/********************************************************************************
** Form generated from reading UI file 'reimbursement.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REIMBURSEMENT_H
#define UI_REIMBURSEMENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Reimbursement
{
public:
    QStackedWidget *Payment_stack;
    QWidget *pageOrder;
    QLabel *label;
    QScrollArea *order_scroll;
    QWidget *order_content;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *order_layout;
    QWidget *pageSuccess;
    QLabel *label_10;
    QPushButton *success_confirm;
    QWidget *pageInformation;
    QLabel *label_2;
    QWidget *style_widget;
    QRadioButton *paper_radio;
    QRadioButton *electric_radio;
    QLabel *label_3;
    QLabel *payment_price;
    QLabel *label_5;
    QWidget *invoice_widget;
    QRadioButton *personal_radio;
    QRadioButton *firm_radio;
    QStackedWidget *invoice_stack;
    QWidget *pagepersonal;
    QLabel *label_6;
    QTextEdit *invoice_title;
    QWidget *pagefirm;
    QLabel *label_7;
    QLabel *label_8;
    QTextEdit *invoice_title2;
    QTextEdit *tax_number;
    QLabel *label_9;
    QWidget *address_widget;
    QLabel *label_19;
    QTextEdit *infomation_address;
    QPushButton *infomation_confirm;
    QPushButton *infomation_cancel;

    void setupUi(QWidget *Reimbursement)
    {
        if (Reimbursement->objectName().isEmpty())
            Reimbursement->setObjectName("Reimbursement");
        Reimbursement->resize(930, 600);
        Reimbursement->setMinimumSize(QSize(930, 600));
        Reimbursement->setMaximumSize(QSize(930, 600));
        Payment_stack = new QStackedWidget(Reimbursement);
        Payment_stack->setObjectName("Payment_stack");
        Payment_stack->setGeometry(QRect(10, 0, 1200, 500));
        QFont font;
        font.setPointSize(19);
        Payment_stack->setFont(font);
        Payment_stack->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255)"));
        pageOrder = new QWidget();
        pageOrder->setObjectName("pageOrder");
        label = new QLabel(pageOrder);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 0, 831, 51));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(27);
        label->setFont(font1);
        label->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        label->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 85, 0);\n"
"color: rgb(255, 255, 255);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        order_scroll = new QScrollArea(pageOrder);
        order_scroll->setObjectName("order_scroll");
        order_scroll->setGeometry(QRect(40, 50, 831, 431));
        order_scroll->setStyleSheet(QString::fromUtf8("QScrollArea QScrollBar{\n"
"background-color:rgb(209, 251, 209);\n"
"}\n"
"QScrollArea  QScrollBar::handle{\n"
"background-color:rgb(183, 245, 182);\n"
"}\n"
"QScrollArea{\n"
"background-color:#ffffff;\n"
"padding-top: 20px;\n"
"}\n"
"\n"
"\n"
""));
        order_scroll->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAsNeeded);
        order_scroll->setWidgetResizable(true);
        order_content = new QWidget();
        order_content->setObjectName("order_content");
        order_content->setGeometry(QRect(0, 0, 789, 389));
        verticalLayoutWidget = new QWidget(order_content);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(-1, -21, 891, 421));
        order_layout = new QVBoxLayout(verticalLayoutWidget);
        order_layout->setSpacing(10);
        order_layout->setObjectName("order_layout");
        order_layout->setSizeConstraint(QLayout::SizeConstraint::SetMinAndMaxSize);
        order_layout->setContentsMargins(20, 10, 0, 0);
        order_scroll->setWidget(order_content);
        Payment_stack->addWidget(pageOrder);
        pageSuccess = new QWidget();
        pageSuccess->setObjectName("pageSuccess");
        label_10 = new QLabel(pageSuccess);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(180, 150, 621, 81));
        QFont font2;
        font2.setPointSize(35);
        label_10->setFont(font2);
        label_10->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        label_10->setAlignment(Qt::AlignmentFlag::AlignCenter);
        success_confirm = new QPushButton(pageSuccess);
        success_confirm->setObjectName("success_confirm");
        success_confirm->setGeometry(QRect(410, 400, 161, 41));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(14);
        font3.setBold(false);
        font3.setItalic(false);
        success_confirm->setFont(font3);
        success_confirm->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
"background: rgb(85, 170, 127)\n"
"}"));
        Payment_stack->addWidget(pageSuccess);
        pageInformation = new QWidget();
        pageInformation->setObjectName("pageInformation");
        label_2 = new QLabel(pageInformation);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 20, 201, 31));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font4.setPointSize(18);
        font4.setBold(true);
        label_2->setFont(font4);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        style_widget = new QWidget(pageInformation);
        style_widget->setObjectName("style_widget");
        style_widget->setGeometry(QRect(20, 60, 861, 91));
        style_widget->setStyleSheet(QString::fromUtf8("#style_widget{border: 2px solid rgb(0, 85, 0);}"));
        paper_radio = new QRadioButton(style_widget);
        paper_radio->setObjectName("paper_radio");
        paper_radio->setGeometry(QRect(20, 10, 141, 21));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font5.setPointSize(16);
        font5.setBold(true);
        paper_radio->setFont(font5);
        paper_radio->setAutoFillBackground(false);
        paper_radio->setStyleSheet(QString::fromUtf8(""));
        paper_radio->setChecked(false);
        electric_radio = new QRadioButton(style_widget);
        electric_radio->setObjectName("electric_radio");
        electric_radio->setGeometry(QRect(500, 10, 131, 31));
        electric_radio->setFont(font5);
        electric_radio->setStyleSheet(QString::fromUtf8(""));
        electric_radio->setChecked(false);
        label_3 = new QLabel(style_widget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(40, 40, 121, 31));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font6.setPointSize(15);
        label_3->setFont(font6);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        payment_price = new QLabel(style_widget);
        payment_price->setObjectName("payment_price");
        payment_price->setGeometry(QRect(180, 40, 171, 41));
        QFont font7;
        font7.setPointSize(23);
        font7.setBold(false);
        payment_price->setFont(font7);
        payment_price->setStyleSheet(QString::fromUtf8("color: rgb(0, 85, 0);"));
        label_5 = new QLabel(pageInformation);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(20, 160, 201, 31));
        label_5->setFont(font4);
        label_5->setStyleSheet(QString::fromUtf8("color:rgb(0, 0, 0)\357\274\233"));
        invoice_widget = new QWidget(pageInformation);
        invoice_widget->setObjectName("invoice_widget");
        invoice_widget->setGeometry(QRect(20, 200, 861, 131));
        invoice_widget->setStyleSheet(QString::fromUtf8("#invoice_widget{border: 2px solid rgb(0, 85, 0);}"));
        personal_radio = new QRadioButton(invoice_widget);
        personal_radio->setObjectName("personal_radio");
        personal_radio->setGeometry(QRect(20, 10, 241, 21));
        personal_radio->setFont(font5);
        personal_radio->setAutoFillBackground(false);
        personal_radio->setStyleSheet(QString::fromUtf8(""));
        personal_radio->setChecked(false);
        firm_radio = new QRadioButton(invoice_widget);
        firm_radio->setObjectName("firm_radio");
        firm_radio->setGeometry(QRect(500, 10, 141, 21));
        firm_radio->setFont(font5);
        firm_radio->setAutoFillBackground(false);
        firm_radio->setStyleSheet(QString::fromUtf8(""));
        firm_radio->setChecked(false);
        invoice_stack = new QStackedWidget(invoice_widget);
        invoice_stack->setObjectName("invoice_stack");
        invoice_stack->setGeometry(QRect(20, 40, 721, 81));
        pagepersonal = new QWidget();
        pagepersonal->setObjectName("pagepersonal");
        label_6 = new QLabel(pagepersonal);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(10, 10, 191, 31));
        QFont font8;
        font8.setPointSize(16);
        font8.setBold(false);
        label_6->setFont(font8);
        label_6->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        invoice_title = new QTextEdit(pagepersonal);
        invoice_title->setObjectName("invoice_title");
        invoice_title->setGeometry(QRect(130, 10, 561, 31));
        QFont font9;
        font9.setPointSize(12);
        invoice_title->setFont(font9);
        invoice_title->setStyleSheet(QString::fromUtf8("border:1px solid rgb(0, 85, 0);\n"
"color:black;"));
        invoice_title->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        invoice_stack->addWidget(pagepersonal);
        pagefirm = new QWidget();
        pagefirm->setObjectName("pagefirm");
        label_7 = new QLabel(pagefirm);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(10, 0, 191, 31));
        QFont font10;
        font10.setPointSize(16);
        font10.setBold(true);
        label_7->setFont(font10);
        label_7->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_8 = new QLabel(pagefirm);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(10, 40, 191, 31));
        label_8->setFont(font10);
        label_8->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        invoice_title2 = new QTextEdit(pagefirm);
        invoice_title2->setObjectName("invoice_title2");
        invoice_title2->setGeometry(QRect(130, 0, 561, 31));
        QFont font11;
        font11.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font11.setPointSize(12);
        invoice_title2->setFont(font11);
        invoice_title2->setStyleSheet(QString::fromUtf8("border:1px solid rgb(0, 85, 0);\n"
"color:black;"));
        invoice_title2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        tax_number = new QTextEdit(pagefirm);
        tax_number->setObjectName("tax_number");
        tax_number->setGeometry(QRect(130, 40, 561, 31));
        tax_number->setFont(font11);
        tax_number->setStyleSheet(QString::fromUtf8("border:1px solid rgb(0, 85, 0);\n"
"color:black;"));
        tax_number->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        invoice_stack->addWidget(pagefirm);
        label_9 = new QLabel(pageInformation);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(20, 340, 201, 31));
        label_9->setFont(font4);
        label_9->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        address_widget = new QWidget(pageInformation);
        address_widget->setObjectName("address_widget");
        address_widget->setGeometry(QRect(20, 380, 861, 51));
        address_widget->setStyleSheet(QString::fromUtf8("#address_widget{border: 2px solid rgb(0, 85, 0);}"));
        label_19 = new QLabel(address_widget);
        label_19->setObjectName("label_19");
        label_19->setGeometry(QRect(20, 10, 191, 31));
        label_19->setFont(font10);
        label_19->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        infomation_address = new QTextEdit(address_widget);
        infomation_address->setObjectName("infomation_address");
        infomation_address->setGeometry(QRect(150, 10, 561, 31));
        infomation_address->setFont(font11);
        infomation_address->setStyleSheet(QString::fromUtf8("border:1px solid rgb(0, 85, 0);\n"
"color:black;"));
        infomation_address->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        infomation_confirm = new QPushButton(pageInformation);
        infomation_confirm->setObjectName("infomation_confirm");
        infomation_confirm->setGeometry(QRect(210, 450, 131, 31));
        infomation_confirm->setFont(font3);
        infomation_confirm->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
"background: rgb(85, 170, 127)\n"
"}"));
        infomation_cancel = new QPushButton(pageInformation);
        infomation_cancel->setObjectName("infomation_cancel");
        infomation_cancel->setGeometry(QRect(560, 450, 131, 31));
        infomation_cancel->setFont(font3);
        infomation_cancel->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
"background: rgb(85, 170, 127)\n"
"}"));
        Payment_stack->addWidget(pageInformation);

        retranslateUi(Reimbursement);

        Payment_stack->setCurrentIndex(0);
        invoice_stack->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(Reimbursement);
    } // setupUi

    void retranslateUi(QWidget *Reimbursement)
    {
        Reimbursement->setWindowTitle(QCoreApplication::translate("Reimbursement", "Form", nullptr));
        label->setText(QCoreApplication::translate("Reimbursement", "<html><head/><body><p><span style=\" font-weight:700;\">\346\210\221    \347\232\204    \350\256\242    \345\215\225</span></p></body></html>", nullptr));
        label_10->setText(QCoreApplication::translate("Reimbursement", "<html><head/><body><p><span style=\" font-weight:700;\">\347\224\263    \350\257\267    \346\210\220    \345\212\237</span></p></body></html>", nullptr));
        success_confirm->setText(QCoreApplication::translate("Reimbursement", "\347\241\256       \345\256\232", nullptr));
        label_2->setText(QCoreApplication::translate("Reimbursement", "1\343\200\201\351\200\211\346\213\251\345\207\255\350\257\201\347\261\273\345\236\213", nullptr));
        paper_radio->setText(QCoreApplication::translate("Reimbursement", "\347\272\270\350\264\250\350\241\214\347\250\213\345\215\225", nullptr));
        electric_radio->setText(QCoreApplication::translate("Reimbursement", "\347\224\265\345\255\220\345\217\221\347\245\250", nullptr));
        label_3->setText(QCoreApplication::translate("Reimbursement", "<html><head/><body><p><span style=\" font-weight:700;\">\345\217\257\346\212\245\351\224\200\351\207\221\351\242\235\357\274\232</span></p></body></html>", nullptr));
        payment_price->setText(QCoreApplication::translate("Reimbursement", "\357\277\245  800.00", nullptr));
        label_5->setText(QCoreApplication::translate("Reimbursement", "2\343\200\201\345\241\253\345\206\231\345\217\221\347\245\250\346\212\254\345\244\264", nullptr));
        personal_radio->setText(QCoreApplication::translate("Reimbursement", "\344\270\252\344\272\272\346\210\226\344\272\213\344\270\232\345\215\225\344\275\215", nullptr));
        firm_radio->setText(QCoreApplication::translate("Reimbursement", "\344\274\201\344\270\232", nullptr));
        label_6->setText(QCoreApplication::translate("Reimbursement", "\345\217\221\347\245\250\346\212\254\345\244\264\357\274\232", nullptr));
        invoice_title->setPlaceholderText(QCoreApplication::translate("Reimbursement", "\350\257\267\350\276\223\345\205\245\345\217\221\347\245\250\346\212\254\345\244\264", nullptr));
        label_7->setText(QCoreApplication::translate("Reimbursement", "\345\217\221\347\245\250\346\212\254\345\244\264\357\274\232", nullptr));
        label_8->setText(QCoreApplication::translate("Reimbursement", "\347\250\216\345\217\267\357\274\232", nullptr));
        invoice_title2->setPlaceholderText(QCoreApplication::translate("Reimbursement", "\350\257\267\350\276\223\345\205\245\345\217\221\347\245\250\346\212\254\345\244\264", nullptr));
        tax_number->setPlaceholderText(QCoreApplication::translate("Reimbursement", "\350\257\267\350\276\223\345\205\245\347\250\216\345\217\267", nullptr));
        label_9->setText(QCoreApplication::translate("Reimbursement", "3\343\200\201\345\241\253\345\206\231\351\205\215\351\200\201\345\234\260\345\235\200", nullptr));
        label_19->setText(QCoreApplication::translate("Reimbursement", "\351\205\215\351\200\201\345\234\260\345\235\200:", nullptr));
        infomation_address->setPlaceholderText(QCoreApplication::translate("Reimbursement", "\350\257\267\350\276\223\345\205\245\346\224\266\350\264\247\345\234\260\345\235\200", nullptr));
        infomation_confirm->setText(QCoreApplication::translate("Reimbursement", "\347\241\256\345\256\232", nullptr));
        infomation_cancel->setText(QCoreApplication::translate("Reimbursement", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Reimbursement: public Ui_Reimbursement {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REIMBURSEMENT_H
