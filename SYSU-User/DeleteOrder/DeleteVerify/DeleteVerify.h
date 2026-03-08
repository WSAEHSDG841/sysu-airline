#ifndef DELETEVERIFY_H
#define DELETEVERIFY_H

#include <QWidget>
#include"AppSetting.h"

namespace Ui {
class DeleteVerify;
}

class DeleteVerify : public QWidget
{
    Q_OBJECT

public:
    explicit DeleteVerify(QWidget *parent = nullptr);
    ~DeleteVerify();

    void deleteVerifyInit(Order orderinfo);

signals:
    void deleteOrderYes(QString rtPrice);
    void deleteOrderCancel();

private slots:
    void on_pay_clicked();

    void on_createCancel_clicked();

private:
    Ui::DeleteVerify *ui;
    Order myorder;
    float rtPrice;
};

#endif // DELETEVERIFY_H
