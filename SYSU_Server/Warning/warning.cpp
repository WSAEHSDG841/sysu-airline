#include "warning.h"
#include "ui_warning.h"

Warning::Warning(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Warning)
{
    ui->setupUi(this);
    setWindowFlags(Qt::Dialog | Qt::CustomizeWindowHint); // 使用模态对话框并移除标题栏
}

Warning::Warning(QWidget *parent, QString style)  : QDialog(parent)
    , ui(new Ui::Warning)
{
    ui->setupUi(this);
    setWindowFlags(Qt::Dialog | Qt::CustomizeWindowHint); // 使用模态对话框并移除标题栏
    ui->Warning_content->setText("       删除航班信息后,必须给所\n有预订本次航班的乘客原价退票。\n是否确认删除？\n");
}

Warning::~Warning()
{
    delete ui;
}

void Warning::on_Warning_cancel_clicked()
{

    reject();
}


void Warning::on_Warning_comfirm_clicked()
{
    accept();
}

