/********************************************************************************
** Form generated from reading UI file 'management.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MANAGEMENT_H
#define UI_MANAGEMENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Management
{
public:
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QLabel *Management_name;
    QLabel *label_2;
    QLabel *Management_id;
    QLabel *label_4;
    QLabel *Management_phone;
    QPushButton *Management_delete;
    QPushButton *Management_modify;

    void setupUi(QWidget *Management)
    {
        if (Management->objectName().isEmpty())
            Management->setObjectName("Management");
        Management->resize(813, 50);
        Management->setMinimumSize(QSize(700, 50));
        Management->setMaximumSize(QSize(840, 50));
        Management->setStyleSheet(QString::fromUtf8("background: rgb(255, 255, 255);\n"
""));
        horizontalLayoutWidget = new QWidget(Management);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(0, 0, 761, 52));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setSpacing(5);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setSizeConstraint(QLayout::SizeConstraint::SetMinAndMaxSize);
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        Management_name = new QLabel(horizontalLayoutWidget);
        Management_name->setObjectName("Management_name");
        Management_name->setMinimumSize(QSize(80, 50));
        Management_name->setMaximumSize(QSize(80, 50));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(16);
        font.setBold(false);
        Management_name->setFont(font);
        Management_name->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        Management_name->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(Management_name);

        label_2 = new QLabel(horizontalLayoutWidget);
        label_2->setObjectName("label_2");
        label_2->setMinimumSize(QSize(60, 50));
        label_2->setMaximumSize(QSize(80, 50));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(11);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        horizontalLayout->addWidget(label_2);

        Management_id = new QLabel(horizontalLayoutWidget);
        Management_id->setObjectName("Management_id");
        Management_id->setMinimumSize(QSize(120, 50));
        Management_id->setMaximumSize(QSize(150, 50));
        Management_id->setFont(font1);
        Management_id->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        horizontalLayout->addWidget(Management_id);

        label_4 = new QLabel(horizontalLayoutWidget);
        label_4->setObjectName("label_4");
        label_4->setMinimumSize(QSize(60, 50));
        label_4->setMaximumSize(QSize(80, 50));
        label_4->setFont(font1);
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        horizontalLayout->addWidget(label_4);

        Management_phone = new QLabel(horizontalLayoutWidget);
        Management_phone->setObjectName("Management_phone");
        Management_phone->setMinimumSize(QSize(100, 50));
        Management_phone->setMaximumSize(QSize(100, 50));
        Management_phone->setFont(font1);
        Management_phone->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));

        horizontalLayout->addWidget(Management_phone);

        Management_delete = new QPushButton(horizontalLayoutWidget);
        Management_delete->setObjectName("Management_delete");
        Management_delete->setMinimumSize(QSize(80, 40));
        Management_delete->setMaximumSize(QSize(80, 40));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(14);
        font2.setBold(false);
        font2.setItalic(false);
        Management_delete->setFont(font2);
        Management_delete->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
""));

        horizontalLayout->addWidget(Management_delete);

        Management_modify = new QPushButton(horizontalLayoutWidget);
        Management_modify->setObjectName("Management_modify");
        Management_modify->setMinimumSize(QSize(80, 40));
        Management_modify->setMaximumSize(QSize(80, 40));
        Management_modify->setFont(font2);
        Management_modify->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
"background: rgb(126, 12, 57);\n"
"}\n"
""));

        horizontalLayout->addWidget(Management_modify);


        retranslateUi(Management);

        QMetaObject::connectSlotsByName(Management);
    } // setupUi

    void retranslateUi(QWidget *Management)
    {
        Management->setWindowTitle(QCoreApplication::translate("Management", "Form", nullptr));
        Management_name->setText(QCoreApplication::translate("Management", "<html><head/><body><p><span style=\" font-weight:700;\">\350\211\276\345\260\224\346\265\267\346\243\256</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("Management", "<html><head/><body><p><span style=\" font-weight:700;\">\350\272\253\344\273\275\350\257\201\345\217\267\357\274\232</span></p></body></html>", nullptr));
        Management_id->setText(QCoreApplication::translate("Management", "511115200904563645", nullptr));
        label_4->setText(QCoreApplication::translate("Management", "<html><head/><body><p><span style=\" font-weight:700;\">\347\224\265\350\257\235\345\217\267\347\240\201\357\274\232</span></p></body></html>", nullptr));
        Management_phone->setText(QCoreApplication::translate("Management", "18716495797", nullptr));
        Management_delete->setText(QCoreApplication::translate("Management", "\345\210\240\351\231\244", nullptr));
        Management_modify->setText(QCoreApplication::translate("Management", "\344\277\256\346\224\271", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Management: public Ui_Management {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MANAGEMENT_H
