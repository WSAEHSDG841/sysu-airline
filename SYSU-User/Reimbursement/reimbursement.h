#ifndef REIMBURSEMENT_H
#define REIMBURSEMENT_H

#include <QWidget>
#include <QMessageBox>
#include <QRegularExpression>
#include "payment_ticket/payment_ticket.h"
#include "AppSetting.h"
#include "Global.h"
namespace Ui {
class Reimbursement;
}

class Reimbursement : public QWidget
{
    Q_OBJECT

public:
    explicit Reimbursement(QWidget *parent = nullptr);
    ~Reimbursement();
    void initUiStyle();
    void addPaymentTicket(const Order& order);
    void clearInfo();
    void RemiInit();

    void setSourceStatus(bool s){
        sourcestatus=s;
    }
    bool getSourece(){
        return sourcestatus;
    }

public slots:
    void requestFromMyorder(Order orderInfo);
    void changeOrder();

protected:
    bool eventFilter(QObject *obj, QEvent *event) override;
    QVector<payment_ticket*> myPaymentTicket;
    bool sourcestatus=false;
private slots:
    void on_personal_radio_clicked();

    void on_firm_radio_clicked();

    void on_success_confirm_clicked();

    void on_infomation_confirm_clicked();
    void on_infomation_cancel_clicked();

    void on_tax_number_textChanged();

    void requestInfo(int index,QString price);

    void requestclearRemiInfo();



signals:
    void  successRemi();
    void backMyOrder();
private:
    Ui::Reimbursement *ui;

    Order myOrderInfo;
};

#endif // REIMBURSEMENT_H
