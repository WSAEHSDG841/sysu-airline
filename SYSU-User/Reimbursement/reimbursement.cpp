#include "reimbursement.h"
#include "ui_reimbursement.h"

#include "Reimbursement/payment_ticket/payment_ticket.h"
#include "ui_payment_ticket.h"

Reimbursement::Reimbursement(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Reimbursement)
{
    ui->setupUi(this);
    initUiStyle();
    // 为 ui->invoice_title安装事件过滤器,格式化发票抬头
    ui->invoice_title->installEventFilter(this);
     //格式化税号
    connect(ui->tax_number, &QTextEdit::textChanged, this, &Reimbursement::on_tax_number_textChanged);


}

Reimbursement::~Reimbursement()
{
    clearInfo();
    delete ui;
}

void Reimbursement::initUiStyle()
{
    ui->Payment_stack->setCurrentWidget(ui->pageOrder);
    // 设置样式表
    ui->paper_radio->setStyleSheet(
        "QRadioButton { color: rgb(0, 0, 0); }"
        "QRadioButton::indicator { width: 10px; height: 10px; }"
        "QRadioButton::indicator::unchecked { border: 2px solid black; border-radius: 7px; background-color: white; }"
        "QRadioButton::indicator::checked { border: 2px solid black; border-radius: 7px; background-color: rgb(229,63,149); }"
        );
    ui->electric_radio->setStyleSheet(
        "QRadioButton { color: rgb(0, 0, 0); }"
        "QRadioButton::indicator { width: 10px; height: 10px; }"
        "QRadioButton::indicator::unchecked { border: 2px solid black; border-radius: 7px; background-color: white; }"
        "QRadioButton::indicator::checked { border: 2px solid black; border-radius: 7px; background-color: rgb(229,63,149); }"
        );
    ui->personal_radio->setStyleSheet(
        "QRadioButton { color: rgb(0, 0, 0); }"
        "QRadioButton::indicator { width: 10px; height: 10px; }"
        "QRadioButton::indicator::unchecked { border: 2px solid black; border-radius: 7px; background-color: white; }"
        "QRadioButton::indicator::checked { border: 2px solid black; border-radius: 7px; background-color: rgb(229,63,149); }"
        );
    ui->firm_radio->setStyleSheet(
        "QRadioButton { color: rgb(0, 0, 0); }"
        "QRadioButton::indicator { width: 10px; height: 10px; }"
        "QRadioButton::indicator::unchecked { border: 2px solid black; border-radius: 7px; background-color: white; }"
        "QRadioButton::indicator::checked { border: 2px solid black; border-radius: 7px; background-color: rgb(229,63,149); }"
        );
    ui->paper_radio->setChecked(true);
    ui->personal_radio->setChecked(true);
    ui->invoice_stack->setCurrentWidget(ui->pagepersonal);

}

void Reimbursement::addPaymentTicket(const Order& order)
{
    qDebug()<<"add!!!!!!";
    qDebug()<<myPaymentTicket.size();
    int index = myPaymentTicket.size();
    payment_ticket* ticket=new payment_ticket(nullptr,index);
    myPaymentTicket.push_back(ticket);
    myPaymentTicket[index]->loadTicketinfo(order);
}

void Reimbursement::clearInfo()
{

    for(int i=0;i<myPaymentTicket.size();i++){
        disconnect(myPaymentTicket[i],&payment_ticket::Payment_info,this,&Reimbursement::requestInfo);
        ui->order_layout->removeWidget(myPaymentTicket[i]);
        delete myPaymentTicket[i];
    }
    myPaymentTicket.clear();
}

void Reimbursement::RemiInit()
{
    ui->Payment_stack->setCurrentWidget(ui->pageOrder);
    clearInfo();
    UserInfo userinfo;
    qDebug()<<appUser.getUserID();
    QVector<Order> tmpOrder=userinfo.getOrder(appUser.getUserID());
    qDebug()<<tmpOrder.size();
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
        if (tmpOrder[i].getOrderStatus()>=2&&tmpOrder[i].getFlagRefund()==0){
            addPaymentTicket(tmpOrder[i]);
        }
    }
    ui->order_scroll->setWidgetResizable(true);
    ui->order_content->setMinimumSize(805,167*myPaymentTicket.size());
    qInfo()<<myPaymentTicket.size();
    for (int i=0;i<myPaymentTicket.size();i++){
        connect(myPaymentTicket[i],&payment_ticket::Payment_info,this,&Reimbursement::requestInfo);
        myPaymentTicket[i]->loadTicketinfo();
        ui->order_layout->addWidget(myPaymentTicket[i]);
    }
    ui->order_scroll->setWidget(ui->order_content);
    sourcestatus=false;
}

void Reimbursement::on_personal_radio_clicked()
{
    ui->invoice_stack->setCurrentWidget(ui->pagepersonal);
}


void Reimbursement::on_firm_radio_clicked()
{
    ui->invoice_stack->setCurrentWidget(ui->pagefirm);
}


void Reimbursement::on_success_confirm_clicked()
{
    if(!sourcestatus){
        ui->Payment_stack->setCurrentWidget(ui->pageOrder);
        RemiInit();
    }
    else emit backMyOrder();
    ui->Payment_stack->setCurrentWidget(ui->pageOrder);
}


void Reimbursement::on_infomation_confirm_clicked()
{

    // 根据当前选中的页面进行不同的验证
    if (ui->invoice_stack->currentWidget() == ui->pagefirm) {
        // 验证企业发票信息
        if (ui->invoice_title2->toPlainText().isEmpty() || ui->tax_number->toPlainText().isEmpty()) {
            QMessageBox::warning(this, "警告", "请完整填写企业发票信息！");
            return;
        }
        // 验证税号格式
        QString taxNumber = ui->tax_number->toPlainText().replace(" ", "");
        if (taxNumber.length() != 15 && taxNumber.length() != 18) {
            QMessageBox::warning(this, "警告", "税号必须是15位或18位！");
            return;
        }

        // 添加更多验证规则，检查是否全是数字
        if (!taxNumber.toUpper().contains(QRegularExpression("[A-Z0-9]+"))) {
            QMessageBox::warning(this, "警告", "税号包含非法字符！");
            return;
        }
    } else if (ui->invoice_stack->currentWidget() == ui->pagepersonal) {
        if (ui->invoice_title->toPlainText().isEmpty()) {
            QMessageBox::warning(this, "警告", "请填写个人发票抬头！");
            return;
        }
    }
    if (ui->infomation_address->toPlainText().isEmpty()) {
        QMessageBox::warning(this, "警告", "请填写基本信息！");
        return;
    }

    changeOrder();
    ui->Payment_stack->setCurrentWidget(ui->pageSuccess);

}



void Reimbursement::on_infomation_cancel_clicked()
{
    if(!sourcestatus)
     ui->Payment_stack->setCurrentWidget(ui->pageOrder);
    else emit backMyOrder();
}

void Reimbursement::on_tax_number_textChanged()
{
    QString text = ui->tax_number->toPlainText();
    QString formattedText;
    int digitCount = 0;

    for (int i = 0; i < text.length() && digitCount < 18; ++i) {
        if (text[i].isDigit()) {
            digitCount++;
            formattedText.append(text[i]);
            if ((digitCount % 4) == 0) {
                formattedText.append(' ');
            }
        }
    }

    if (formattedText != text) {
        QTextCursor cursor = ui->tax_number->textCursor();
        int position = cursor.position();
        ui->tax_number->setPlainText(formattedText);

        if (position > 0 && (position % 5) == 0) {
            position += 1;
        }
        cursor.setPosition(position);
        ui->tax_number->setTextCursor(cursor);
    }
}

void Reimbursement::requestInfo(int index,QString price)
{
    myOrderInfo=myPaymentTicket[index]->getOrder();
    ui->Payment_stack->setCurrentWidget(ui->pageInformation);
    ui->payment_price->setText("￥ "+price);
    ui->infomation_address->clear();
    ui->invoice_title->clear();
    ui->invoice_title2->clear();
    connect(this,&Reimbursement::successRemi,this,[=](){
        qInfo()<<"Huh";
        myPaymentTicket[index]->setDisabled();
        UserInfo userinfo;
        myPaymentTicket[index]->loadTicketinfo();
        myPaymentTicket[index]->getOrder().setOrderStatus(3);
        userinfo.updateOrderInfo(myPaymentTicket[index]->getOrder());
        RemiInit();
     });
}

void Reimbursement::requestclearRemiInfo()
{
    clearInfo();
}


void Reimbursement::requestFromMyorder(Order orderInfo)
{
    myOrderInfo=orderInfo;
    sourcestatus=true;
    ui->Payment_stack->setCurrentWidget(ui->pageInformation);
    ui->payment_price->setText("￥ "+QString::number(orderInfo.getPrice(),'f',2));
    ui->infomation_address->clear();
    ui->invoice_title->clear();
    ui->invoice_title2->clear();
    connect(this,&Reimbursement::successRemi,this,&Reimbursement::changeOrder);
}

void Reimbursement::changeOrder()
{
    UserInfo userinfo;
    Order tmp=myOrderInfo;
    tmp.setOrderStatus(3);
    userinfo.updateOrderInfo(tmp);
}


bool Reimbursement::eventFilter(QObject *obj, QEvent *event)
{
    if (event->type() == QEvent::FocusOut) {
        if (obj == ui->invoice_title || obj == ui->invoice_title2) {
            QTextEdit *textEdit = qobject_cast<QTextEdit*>(obj);
            if (textEdit) {
                QString currentText = textEdit->toPlainText();
                if (!currentText.endsWith(" 个人")) {
                    currentText.append(" 个人");
                    textEdit->setPlainText(currentText);

                    // 保持光标位置在最后
                    QTextCursor cursor = textEdit->textCursor();
                    cursor.movePosition(QTextCursor::End);
                    textEdit->setTextCursor(cursor);
                }
            }
        }
    }
    return QWidget::eventFilter(obj, event);  // 调用基类的 eventFilter
}
