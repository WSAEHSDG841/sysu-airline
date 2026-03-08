#ifndef MYORDERSHOW_H
#define MYORDERSHOW_H

#include <QWidget>

#include<QVector>

#include "MyOrder/MyOrderShow/ShowUnused/ShowUnused.h"

#include "MyOrder/MyOrderShow/ShowUnpay/ShowUnpay.h"

#include "MyOrder/MyOrderShow/ShowCanceled/ShowCanceled.h"

#include "MyOrder/MyOrderShow/ShowUsed/ShowUsed.h"


namespace Ui {
class MyOrderShow;
}

class MyOrderShow : public QWidget
{
    Q_OBJECT

public:
    explicit MyOrderShow(QWidget *parent = nullptr);
    ~MyOrderShow();

    void myOrderShowInit(int showType);

    void clearUnusedShow(QLayout * layout);
    void setUnusedShow(QLayout * layout);

    void clearUnpayShow(QLayout * layout);
    void setUnpayShow(QLayout * layout);

    void clearCanceledShow(QLayout * layout);
    void setCanceledShow(QLayout * layout);

    void clearUsedShow(QLayout * layout);
    void setUsedShow(QLayout *layout);

signals:
    void cancelRequest(Order orderinfo);
    void payRequest(Order orderinfo);
    void ReimbursementRequest(Order orderinfo);

public slots:
    void OrderCanceled(Order orderinfo);
    void OrderPay(Order orderinfo);
    void OrderCancel(Order orderinfo);
    void OrderReimbursement(Order orderinfo);

private:
    Ui::MyOrderShow *ui;

    QVector<ShowUnused*> unusedList;
    QVector<ShowUnpay*> unpayList;
    QVector<ShowUsed*> usedList;
    QVector<ShowCanceled*> canceledList;

};

#endif // MYORDERSHOW_H
