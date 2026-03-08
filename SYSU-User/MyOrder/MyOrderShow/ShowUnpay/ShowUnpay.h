#ifndef SHOWUNPAY_H
#define SHOWUNPAY_H

#include <QWidget>

#include"Global.h"
#include"AppSetting.h"

namespace Ui {
class ShowUnpay;
}

class ShowUnpay : public QWidget
{
    Q_OBJECT

public:
    explicit ShowUnpay(QWidget *parent = nullptr);
    ~ShowUnpay();

    void showUnpayInit(Order orderinfo);

signals:
    void unpayVerify(Order orderinfo);
    void unpayCanceled(Order orderinfo);

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

private:
    Ui::ShowUnpay *ui;

    Order orderInfo;
};

#endif // SHOWUNPAY_H
