#include "successmessage.h"
#include "ui_successmessage.h"

SuccessMessage::SuccessMessage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::SuccessMessage)
{
    ui->setupUi(this);

    setWindowFlags(Qt::Dialog | Qt::CustomizeWindowHint); // 使用模态对话框并移除标题栏
}

SuccessMessage::~SuccessMessage()
{
    delete ui;
}

void SuccessMessage::setMessage(QString s){
    ui->info->setText(s);
}
void SuccessMessage::on_pushButton_clicked()
{
    close();
}

