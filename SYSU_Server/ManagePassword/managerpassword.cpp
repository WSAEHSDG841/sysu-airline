#include "managerpassword.h"
#include "ui_managerpassword.h"

ManagerPassword::ManagerPassword(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ManagerPassword)
{
    ui->setupUi(this);
    ui->false_label->setVisible(false);
    ui->managerpassword->clear();
    ui->managerpassword->setEchoMode(QLineEdit::Password);
    realpassword="12345";
    // 设置窗口无边框
    setWindowFlags(Qt::Dialog|Qt::FramelessWindowHint);
}

ManagerPassword::~ManagerPassword()
{
    delete ui;
}

void ManagerPassword::on_password_comfirm_clicked()
{

    if(ui->managerpassword->text()==this->getRealPassword()){
        ui->false_label->setVisible(false);
        accept();
    }
    else{
        ui->false_label->setVisible(true);
    }
}


void ManagerPassword::on_password_cancel_clicked()
{
    reject();
}

