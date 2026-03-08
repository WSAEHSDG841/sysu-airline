#ifndef SHOWUNUSED_H
#define SHOWUNUSED_H

#include <QWidget>
#include"Global.h"
#include"AppSetting.h"

namespace Ui {
class ShowUnused;
}

class ShowUnused : public QWidget
{
    Q_OBJECT

public:
    explicit ShowUnused(QWidget *parent = nullptr);
    ~ShowUnused();

    void showUnusedInit(Order orderinfo);

signals:
    void unusedCancel(Order orderInfo);

private slots:
    void on_pushButton_clicked();

private:
    Ui::ShowUnused *ui;
    Order orderInfo;
};

#endif // SHOWUNUSED_H
