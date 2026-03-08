#ifndef SHOWUSED_H
#define SHOWUSED_H

#include <QWidget>

#include"Global.h"
#include"AppSetting.h"

namespace Ui {
class ShowUsed;
}

class ShowUsed : public QWidget
{
    Q_OBJECT

public:
    explicit ShowUsed(QWidget *parent = nullptr);
    ~ShowUsed();

    void showUsedInit(Order orderinfo);

signals:
    void usedOrderReimbursement(Order orderinfo);

private slots:
    void on_Payment_button_clicked();

private:
    Ui::ShowUsed *ui;

    Order orderInfo;
};

#endif // SHOWUSED_H
