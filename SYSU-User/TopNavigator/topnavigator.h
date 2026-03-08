#ifndef TOPNAVIGATOR_H
#define TOPNAVIGATOR_H

#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QPixmap>
#include <QUrl>
#include "Global.h"
#include "AppSetting.h"

namespace Ui {
class TopNavigator;
}

class TopNavigator : public QWidget
{
    Q_OBJECT

public:
    explicit TopNavigator(QWidget *parent = nullptr);
    ~TopNavigator();
    void updateUserInfo();

signals:
    void swiftToUserCenter();
    void Login();
    void Logout();
    void MinimumWindow();
    void Quit();
    void clearRemiInfo();
private slots:
    void on_minimumButton_clicked();

    void on_quitButton_clicked();

    void on_logButton_clicked();

    void on_userNameButton_clicked();

private:
    Ui::TopNavigator *ui;


};

#endif // TOPNAVIGATOR_H
