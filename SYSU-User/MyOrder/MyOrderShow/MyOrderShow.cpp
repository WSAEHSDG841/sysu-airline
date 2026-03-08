#include "MyOrderShow.h"
#include "ui_MyOrderShow.h"

#include"Global.h"
#include"AppSetting.h"

MyOrderShow::MyOrderShow(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MyOrderShow)
{
    ui->setupUi(this);
}

MyOrderShow::~MyOrderShow()
{
    delete ui;
}

void MyOrderShow::myOrderShowInit(int showType)
{
    UserInfo userinfo;
    QVector<Order> tmpOrder;
    tmpOrder=userinfo.getOrder(appUser.getUserID());
    for (int i=0;i<tmpOrder.size();i++){
        if (!userinfo.judgeFlightAble(tmpOrder[i])){
            if (tmpOrder[i].getOrderStatus()==0){
                userinfo.deleteOrder(tmpOrder[i]);
                tmpOrder.erase(tmpOrder.begin()+i);
                i--;
            }
            else if (tmpOrder[i].getOrderStatus()!=3){
                tmpOrder[i].setOrderStatus(3);
                tmpOrder[i].setFlagRefund(1);
                userinfo.updateOrderInfo(tmpOrder[i]);
            }
        }
        else if(QDate::fromString(tmpOrder[i].getDepartDate(),"yyyy-MM-dd")==QDate::currentDate())
        {
            if (tmpOrder[i].getDepartTime()< QTime::currentTime().toString("HH:mm")){
                if (tmpOrder[i].getOrderStatus()==0){
                    userinfo.deleteOrder(tmpOrder[i]);
                    tmpOrder.erase(tmpOrder.begin()+i);
                    i--;
                }
                else if (tmpOrder[i].getOrderStatus()==1){
                    tmpOrder[i].setOrderStatus(2);
                    userinfo.updateOrderInfo(tmpOrder[i]);
                }
            }
        }
        else if(QDate::fromString(tmpOrder[i].getDepartDate(),"yyyy-MM-dd")<QDate(appQuery.getYear(),appQuery.getMonth(),appQuery.getDay())){
            if (tmpOrder[i].getOrderStatus()==0){
                userinfo.deleteOrder(tmpOrder[i]);
                tmpOrder.erase(tmpOrder.begin()+i);
                i--;
            }
            else if (tmpOrder[i].getOrderStatus()==1){
                tmpOrder[i].setOrderStatus(2);
                userinfo.updateOrderInfo(tmpOrder[i]);
            }
        }

    }
    if (showType==1){//unused
        clearUnusedShow(ui->ShowContainer);
        for (int i=0;i<tmpOrder.size();i++)
            if (tmpOrder[i].getFlagRefund()==0&&tmpOrder[i].getOrderStatus()==1){
                ShowUnused * tmp=new ShowUnused();
                tmp->showUnusedInit(tmpOrder[i]);
                unusedList.push_back(tmp);
            }
        setUnusedShow(ui->ShowContainer);
    }
    else if (showType==2){//unpay
        clearUnpayShow(ui->ShowContainer);
        for (int i=0;i<tmpOrder.size();i++)
            if (tmpOrder[i].getFlagRefund()==0&&tmpOrder[i].getOrderStatus()==0){
                ShowUnpay * tmp=new ShowUnpay();
                tmp->showUnpayInit(tmpOrder[i]);
                unpayList.push_back(tmp);
            }
        setUnpayShow(ui->ShowContainer);
    }
    else if (showType==3){//used
        clearUsedShow(ui->ShowContainer);
        for (int i=0;i<tmpOrder.size();i++)
            if (tmpOrder[i].getOrderStatus()>=2&&tmpOrder[i].getFlagRefund()==0){
                ShowUsed * tmp=new ShowUsed();
                tmp->showUsedInit(tmpOrder[i]);
                usedList.push_back(tmp);
            }
        setUsedShow(ui->ShowContainer);
    }
    else if (showType==4){//canceled
        clearCanceledShow(ui->ShowContainer);
        for (int i=0;i<tmpOrder.size();i++)
            if (tmpOrder[i].getFlagRefund()==1&&tmpOrder[i].getOrderStatus()==3){
                ShowCanceled * tmp=new ShowCanceled();
                tmp->showCanceledInit(tmpOrder[i]);
                canceledList.push_back(tmp);
            }
        setCanceledShow(ui->ShowContainer);
    }
}

void MyOrderShow::clearUnusedShow(QLayout *layout)
{
    if (layout->count()>0){
        for (int i=0;i<unusedList.size();i++){
            disconnect(unusedList[i],&ShowUnused::unusedCancel,this,&MyOrderShow::OrderCanceled);
            layout->removeWidget(unusedList[i]);
            delete unusedList[i];
        }
        unusedList.clear();
    }
}

void MyOrderShow::setUnusedShow(QLayout *layout)
{
    ui->scrollArea->setWidgetResizable(true);
    ui->OrderContents->setMinimumSize(1100, 190*unusedList.size());
    for (int i=0;i<unusedList.size();i++){
        connect(unusedList[i],&ShowUnused::unusedCancel,this,&MyOrderShow::OrderCanceled);
        layout->addWidget(unusedList[i]);
    }
}

void MyOrderShow::clearUnpayShow(QLayout *layout)
{
    if (layout->count()>0){
        for (int i=0;i<unpayList.size();i++){
            disconnect(unpayList[i],&ShowUnpay::unpayVerify,this,&MyOrderShow::OrderPay);
            disconnect(unpayList[i],&ShowUnpay::unpayCanceled,this,&MyOrderShow::OrderCancel);
            layout->removeWidget(unpayList[i]);
            delete unpayList[i];
        }
        unpayList.clear();
    }
}

void MyOrderShow::setUnpayShow(QLayout *layout)
{
    ui->scrollArea->setWidgetResizable(true);
    ui->OrderContents->setMinimumSize(1100, 190*unpayList.size());
    for (int i=0;i<unpayList.size();i++){
        connect(unpayList[i],&ShowUnpay::unpayVerify,this,&MyOrderShow::OrderPay);
        connect(unpayList[i],&ShowUnpay::unpayCanceled,this,&MyOrderShow::OrderCancel);
        layout->addWidget(unpayList[i]);
    }
}

void MyOrderShow::clearCanceledShow(QLayout *layout)
{
    if (layout->count()>0){
        for (int i=0;i<canceledList.size();i++){
            layout->removeWidget(canceledList[i]);
            delete canceledList[i];
        }
        canceledList.clear();
    }
}

void MyOrderShow::setCanceledShow(QLayout *layout)
{
    ui->scrollArea->setWidgetResizable(true);
    ui->OrderContents->setMinimumSize(1100, 190*canceledList.size());
    for (int i=0;i<canceledList.size();i++){
        layout->addWidget(canceledList[i]);
    }
}

void MyOrderShow::clearUsedShow(QLayout *layout)
{
    if (layout->count()>0){
        for (int i=0;i<usedList.size();i++){
            disconnect(usedList[i],&ShowUsed::usedOrderReimbursement,this,&MyOrderShow::OrderReimbursement);
            layout->removeWidget(usedList[i]);
            delete usedList[i];
        }
        usedList.clear();
    }
}

void MyOrderShow::setUsedShow(QLayout *layout)
{
    ui->scrollArea->setWidgetResizable(true);
    ui->OrderContents->setMinimumSize(1100, 190*usedList.size());
    for (int i=0;i<usedList.size();i++){
        connect(usedList[i],&ShowUsed::usedOrderReimbursement,this,&MyOrderShow::OrderReimbursement);
        layout->addWidget(usedList[i]);
    }
}

void MyOrderShow::OrderCanceled(Order orderinfo)
{
    emit cancelRequest(orderinfo);
}

void MyOrderShow::OrderPay(Order orderinfo)
{
    UserInfo userinfo;
    userinfo.deleteOrder(orderinfo);
    emit payRequest(orderinfo);
}

void MyOrderShow::OrderCancel(Order orderinfo)
{
    UserInfo userinfo;
    userinfo.deleteOrder(orderinfo);
    myOrderShowInit(2);
}

void MyOrderShow::OrderReimbursement(Order orderinfo)
{
    qInfo()<<"send";
    emit ReimbursementRequest(orderinfo);
}
