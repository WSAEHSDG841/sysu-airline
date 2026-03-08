#include "logindialog.h"
#include "ui_logindialog.h"
#include "Global.h"
#include "AppSetting.h"
#include "utiles.h"

#include <QPainterPath>
#include <QPixmap>

LoginDialog::LoginDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::LoginDialog)
{
    ui->setupUi(this);

    setWindowFlags(Qt::Window | Qt::FramelessWindowHint);
    int width = 500;
    int height = 350;
    int radius = 20;

    // 创建圆角矩形区域
    QRegion region = createRoundedRectRegion(width, height, radius);

    // 设置遮罩
    setMask(region);

    // 设置Logo
    ui->Logo->setPixmap(QPixmap(":/icon/Logo.png").scaled(ui->Logo->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation));


    this->installEventFilter(new DragWidget(this));
    ui->stackedWidget->setCurrentIndex(0);
}

LoginDialog::~LoginDialog()
{
    delete ui;
}

void LoginDialog::on_loginBtn_clicked(){
    UserInfo userinfo;
    if (ui->userName->text().isEmpty()) {
        ui->warningLabel1->setText("请填写用户名");
        ui->warningLabel2->setText("");
    }
    else if(ui->passwords->text().isEmpty()){
        ui->warningLabel1->setText("");
        ui->warningLabel2->setText("请填写密码");
    }
    else{
        QString userName = ui->userName->text();
        QString passwords = ui->passwords->text();
        if(userinfo.login(userName,passwords)){
            qDebug()<<"login successfully";
            ui->warningLabel1->setText("");
            ui->warningLabel2->setText("");
            appUser.login();
            appUser.setPoints("100");
            emit successLogin();
            ui->userName->setText("");
            ui->passwords->setText("");
            this->close();
        }
        else{
            ui->warningLabel1->setText("");
            ui->warningLabel2->setText("用户名或密码错误");

        }
    }

}

void LoginDialog::on_toRegisterBtn_clicked(){
    ui->warningLabel1->setText("");
    ui->warningLabel2->setText("");
    ui->stackedWidget->setCurrentIndex(1);
    ui->passwords->setEchoMode(QLineEdit::Normal);
}

void LoginDialog::on_closeButton_clicked(){
    this->close();
}

void LoginDialog::on_returnBtn_clicked(){
    ui->warningLabel1->setText("");
    ui->warningLabel2->setText("");
    ui->stackedWidget->setCurrentIndex(0);
    ui->passwords->setEchoMode(QLineEdit::Password);
}

void LoginDialog::on_registerBtn_clicked(){
    UserInfo userinfo;
    if (ui->userName->text().isEmpty()) {
        ui->warningLabel1->setText("请填写用户名");
        ui->warningLabel2->setText("");
    }
    else if(ui->passwords->text().isEmpty()){
        ui->warningLabel1->setText("");
        ui->warningLabel2->setText("请填写密码");
    }
    else{
        QString userName = ui->userName->text();
        QString passwords = ui->passwords->text();
        if(userinfo.findUser(userName)){
            ui->warningLabel1->setText("当前用户名已存在");
        }else if(Utiles::CheckUserNameValid(userName) != ""){
            ui->warningLabel1->setText(Utiles::CheckUserNameValid(userName));
        }else if (Utiles::CheckPasswordValid(passwords) != "") {
            ui->warningLabel2->setText(Utiles::CheckPasswordValid(passwords));
        }
        else{
            ui->warningLabel1->setText("");
            ui->warningLabel2->setText("");
            if(!userinfo.registerUser(userName,passwords)){
                ui->warningLabel2->setText("注册失败");
                return;
            }
            ui->stackedWidget->setCurrentIndex(0);
        }
    }
}

QRegion LoginDialog::createRoundedRectRegion(int width,int height,int radius){
    QPainterPath path;
    path.addRoundedRect(0, 0, width, height, radius, radius);
    return QRegion(path.toFillPolygon().toPolygon());
}

