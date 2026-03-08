/********************************************************************************
** Form generated from reading UI file 'DeleteFlight.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DELETEFLIGHT_H
#define UI_DELETEFLIGHT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DeleteFlight
{
public:

    void setupUi(QWidget *DeleteFlight)
    {
        if (DeleteFlight->objectName().isEmpty())
            DeleteFlight->setObjectName("DeleteFlight");
        DeleteFlight->resize(400, 300);

        retranslateUi(DeleteFlight);

        QMetaObject::connectSlotsByName(DeleteFlight);
    } // setupUi

    void retranslateUi(QWidget *DeleteFlight)
    {
        DeleteFlight->setWindowTitle(QCoreApplication::translate("DeleteFlight", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DeleteFlight: public Ui_DeleteFlight {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DELETEFLIGHT_H
