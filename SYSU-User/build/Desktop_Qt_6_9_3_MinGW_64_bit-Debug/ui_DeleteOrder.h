/********************************************************************************
** Form generated from reading UI file 'DeleteOrder.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DELETEORDER_H
#define UI_DELETEORDER_H

#include <DeleteOrder/DeleteSuccess/Deletesuccess.h>
#include <DeleteOrder/DeleteVerify/Deleteverify.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DeleteOrder
{
public:
    QStackedWidget *stackedWidget;
    DeleteVerify *refundPage;
    DeleteSuccess *refundSuccess;

    void setupUi(QWidget *DeleteOrder)
    {
        if (DeleteOrder->objectName().isEmpty())
            DeleteOrder->setObjectName("DeleteOrder");
        DeleteOrder->resize(1200, 500);
        stackedWidget = new QStackedWidget(DeleteOrder);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(0, 0, 1200, 500));
        refundPage = new DeleteVerify();
        refundPage->setObjectName("refundPage");
        stackedWidget->addWidget(refundPage);
        refundSuccess = new DeleteSuccess();
        refundSuccess->setObjectName("refundSuccess");
        stackedWidget->addWidget(refundSuccess);

        retranslateUi(DeleteOrder);

        QMetaObject::connectSlotsByName(DeleteOrder);
    } // setupUi

    void retranslateUi(QWidget *DeleteOrder)
    {
        DeleteOrder->setWindowTitle(QCoreApplication::translate("DeleteOrder", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DeleteOrder: public Ui_DeleteOrder {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DELETEORDER_H
