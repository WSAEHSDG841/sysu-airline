#include "addmanagementdialog.h"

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

    // 验证 ID 是否为 18 位
    QRegularExpression idRegex("^\\d{18}$");
    if (!idRegex.match(id).hasMatch()) {
        QMessageBox::warning(this, "输入错误", "身份证号必须为18位数字");
        return;
    }

    // // 验证电话号码是否为 11 位
    QRegularExpression phoneRegex("^\\d{11}$");
    if (!phoneRegex.match(phone).hasMatch()) {
        QMessageBox::warning(this, "输入错误", "电话号码必须为11位数字");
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
