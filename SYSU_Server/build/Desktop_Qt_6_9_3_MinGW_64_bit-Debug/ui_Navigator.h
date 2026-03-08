/********************************************************************************
** Form generated from reading UI file 'Navigator.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NAVIGATOR_H
#define UI_NAVIGATOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Navigator
{
public:
    QLabel *background;
    QLabel *icon;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QPushButton *mainMeun;
    QPushButton *addFlight;
    QPushButton *searchFlight;
    QPushButton *searchCity;
    QPushButton *searchPort;

    void setupUi(QWidget *Navigator)
    {
        if (Navigator->objectName().isEmpty())
            Navigator->setObjectName("Navigator");
        Navigator->resize(1200, 100);
        background = new QLabel(Navigator);
        background->setObjectName("background");
        background->setGeometry(QRect(0, 0, 1200, 100));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(20);
        background->setFont(font);
        background->setStyleSheet(QString::fromUtf8("background: rgb(0, 71, 35);"));
        icon = new QLabel(Navigator);
        icon->setObjectName("icon");
        icon->setGeometry(QRect(20, 10, 200, 56));
        icon->setPixmap(QPixmap(QString::fromUtf8(":/icon/Navigator/icon.png")));
        icon->setScaledContents(true);
        verticalLayoutWidget = new QWidget(Navigator);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(290, 120, 281, 451));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setSpacing(10);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(5, 5, 5, 5);
        label = new QLabel(Navigator);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 70, 191, 21));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(12);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("color:rgb(255, 255, 255);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        mainMeun = new QPushButton(Navigator);
        mainMeun->setObjectName("mainMeun");
        mainMeun->setEnabled(true);
        mainMeun->setGeometry(QRect(300, 20, 150, 55));
        mainMeun->setMinimumSize(QSize(150, 45));
        mainMeun->setMaximumSize(QSize(220, 55));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font2.setPointSize(18);
        font2.setBold(false);
        font2.setKerning(false);
        mainMeun->setFont(font2);
        mainMeun->setStyleSheet(QString::fromUtf8(""));
        mainMeun->setFlat(true);
        addFlight = new QPushButton(Navigator);
        addFlight->setObjectName("addFlight");
        addFlight->setGeometry(QRect(450, 20, 150, 55));
        addFlight->setMinimumSize(QSize(150, 45));
        addFlight->setMaximumSize(QSize(150, 55));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(18);
        addFlight->setFont(font3);
        addFlight->setStyleSheet(QString::fromUtf8("background:transparent;"));
        addFlight->setFlat(true);
        searchFlight = new QPushButton(Navigator);
        searchFlight->setObjectName("searchFlight");
        searchFlight->setGeometry(QRect(750, 20, 150, 55));
        searchFlight->setMinimumSize(QSize(150, 45));
        searchFlight->setMaximumSize(QSize(150, 55));
        searchFlight->setFont(font3);
        searchFlight->setFlat(true);
        searchCity = new QPushButton(Navigator);
        searchCity->setObjectName("searchCity");
        searchCity->setGeometry(QRect(600, 20, 150, 55));
        searchCity->setMinimumSize(QSize(150, 45));
        searchCity->setMaximumSize(QSize(150, 55));
        searchCity->setFont(font3);
        searchCity->setFlat(true);
        searchPort = new QPushButton(Navigator);
        searchPort->setObjectName("searchPort");
        searchPort->setGeometry(QRect(900, 20, 150, 55));
        searchPort->setMinimumSize(QSize(150, 45));
        searchPort->setMaximumSize(QSize(220, 55));
        searchPort->setFont(font3);
        searchPort->setFlat(true);

        retranslateUi(Navigator);

        QMetaObject::connectSlotsByName(Navigator);
    } // setupUi

    void retranslateUi(QWidget *Navigator)
    {
        Navigator->setWindowTitle(QCoreApplication::translate("Navigator", "Form", nullptr));
        background->setText(QString());
        icon->setText(QString());
        label->setText(QCoreApplication::translate("Navigator", "\346\234\215\345\212\241\347\253\257", nullptr));
        mainMeun->setText(QCoreApplication::translate("Navigator", "\344\270\273       \351\241\265", nullptr));
        addFlight->setText(QCoreApplication::translate("Navigator", "\346\267\273\345\212\240\350\210\252\347\217\255", nullptr));
        searchFlight->setText(QCoreApplication::translate("Navigator", "\350\210\252\347\217\255\346\237\245\350\257\242", nullptr));
        searchCity->setText(QCoreApplication::translate("Navigator", "\345\237\216\345\270\202\346\237\245\350\257\242", nullptr));
        searchPort->setText(QCoreApplication::translate("Navigator", "\346\234\272\345\234\272\346\237\245\350\257\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Navigator: public Ui_Navigator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NAVIGATOR_H
