#include "addmanagementdialog.h"
#include "utiles.h"

AddManagementDialog::AddManagementDialog(QWidget *parent)
    : QDialog(parent), ui(new Ui::AddManagementDialog)

{
    ui->setupUi(this);
     isConfirmed=false;
    connect(ui->Dialog_confirm, &QPushButton::clicked, this, &AddManagementDialog::onDialogConfirm);
    connect(ui->Dialog_cancel, &QPushButton::clicked, this, &AddManagementDialog::onDialogCancel);

    // 绑定最小化和退出按钮
    connect(ui->quitButton, &QPushButton::clicked, this, &AddManagementDialog::onDialogCancel);

    // 设置窗口无边框
    setWindowFlags(Qt::FramelessWindowHint);
}

AddManagementDialog::AddManagementDialog(const QString &name,
                                         const QString &id,
                                         const QString &phone,
                                         QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AddManagementDialog)
{
    isConfirmed=false;
    ui->setupUi(this);
    ui->lineEditName->setText(name);
    ui->lineEditId->setText(id);
    ui->lineEditPhone->setText(phone);
    connect(ui->Dialog_confirm, &QPushButton::clicked, this, &AddManagementDialog::onDialogConfirm);
    connect(ui->Dialog_cancel, &QPushButton::clicked, this, &AddManagementDialog::onDialogCancel);

    // 绑定最小化和退出按钮
    connect(ui->quitButton, &QPushButton::clicked, this, &AddManagementDialog::onDialogCancel);

    // 设置窗口无边框
    setWindowFlags(Qt::FramelessWindowHint);
}

AddManagementDialog::~AddManagementDialog()
{
    delete ui;
}
QString AddManagementDialog::getName() const
{
    return ui->lineEditName->text();
}

QString AddManagementDialog::getId() const
{
    return ui->lineEditId->text();
}

QString AddManagementDialog::getPhone() const
{
    return ui->lineEditPhone->text();
}


void AddManagementDialog::onDialogConfirm() {
    QString name = ui->lineEditName->text();
    QString id = ui->lineEditId->text();
    QString phone = ui->lineEditPhone->text();

    ui->warningName->setText("");
    ui->warningID->setText("");
    ui->warningPhone->setText("");

    QString warning;
    warning = Utiles::CheckUserNameValid(name);
    if(warning != ""){
        ui->warningName->setText(warning);
        return;
    }

    // 验证 ID
    warning = Utiles::CheckIDCardValid(id);
    if(warning != ""){
        ui->warningID->setText(warning);
        return;
    }

    warning = Utiles::CheckPhoneNumberValid(phone);
    if(warning != ""){
        ui->warningPhone->setText(warning);
        return;
    }

    // 验证成功
    isConfirmed = true;
    accept(); // 关闭对话框并返回 Accepted
}

void AddManagementDialog::onDialogCancel() {
    isConfirmed = false;
    reject(); // 关闭对话框并返回 Rejected
}

bool AddManagementDialog::isConfirm() {
    return isConfirmed;
}
