#include "topnavigator.h"
#include "ui_topnavigator.h"

#include <QPainter>
#include <QPainterPath>

namespace {
QPixmap roundedPixmap(const QPixmap &source, int radius = 20) {
    if (source.isNull()) {
        return source;
    }
    QPixmap target(source.size());
    target.fill(Qt::transparent);

    QPainter painter(&target);
    painter.setRenderHint(QPainter::Antialiasing, true);

    QPainterPath path;
    path.addRoundedRect(source.rect(), radius, radius);
    painter.setClipPath(path);
    painter.drawPixmap(0, 0, source);
    return target;
}
}

TopNavigator::TopNavigator(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::TopNavigator)
{
    ui->setupUi(this);
    updateUserInfo();
}

TopNavigator::~TopNavigator()
{
    delete ui;
}

void TopNavigator::on_minimumButton_clicked()
{
    emit MinimumWindow();
}

void TopNavigator::on_quitButton_clicked()
{
    emit Quit();
}

void TopNavigator::on_logButton_clicked()
{
    if(!appUser.getLoginStatus()){
        // 弹出登录框，令用户登录
        emit Login();
        updateUserInfo();
    }else{
        // 登出
        appUser.logout();
        updateUserInfo();
        emit Logout();
        emit clearRemiInfo();
    }
    updateUserInfo();
}

void TopNavigator::on_userNameButton_clicked()
{
    if(!appUser.getLoginStatus()){
        emit Login();
        updateUserInfo();
    }else{
        emit swiftToUserCenter();
    }
}

void TopNavigator::updateUserInfo()
{
    if(!appUser.getLoginStatus()){
        QPixmap profile = QPixmap(":/icon/icon/UnknownUserProfile.png");
        profile = profile.scaled(40, 40, Qt::KeepAspectRatio, Qt::SmoothTransformation);
        profile = roundedPixmap(profile);
        ui->profileLabel->setPixmap(profile);

        ui->userNameButton->setText("未登录");

        ui->logButton->setText("登 录");
    }else{
        QPixmap profile = QPixmap(appUser.getProfilePath());
        profile = profile.scaled(40, 40, Qt::KeepAspectRatio, Qt::SmoothTransformation);
        profile = roundedPixmap(profile);
        ui->profileLabel->setPixmap(profile);

        ui->userNameButton->setText(appUser.getUserName());

        ui->logButton->setText("登 出");
    }
}

