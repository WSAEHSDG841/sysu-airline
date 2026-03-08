#ifndef DELETEORDER_H
#define DELETEORDER_H

#include <QWidget>
#include"AppSetting.h"

namespace Ui {
class DeleteOrder;
}

class DeleteOrder : public QWidget
{
    Q_OBJECT

public:
    explicit DeleteOrder(QWidget *parent = nullptr);
    ~DeleteOrder();

    void deleteOrderInit(int srcflag,Order orderinfo);

signals:
    void deleteReturn(int srcflag);

public slots:
    void deleteOrderSuccess(QString rtPrice);
    void deleteOrderReturn();
    void deleteOrderCanceled();
    void deleteOrderCertain();

private:
    Ui::DeleteOrder *ui;

    int srcFlag;
};

#endif // DELETEORDER_H
