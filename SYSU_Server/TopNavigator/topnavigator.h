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
    void MinimumWindow();
    void Quit();

private slots:
    void on_minimumButton_clicked();

    void on_quitButton_clicked();
private:
    Ui::TopNavigator *ui;


};

#endif // TOPNAVIGATOR_H
