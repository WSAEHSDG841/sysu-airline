#ifndef SHOWCANCELED_H
#define SHOWCANCELED_H

#include <QWidget>

#include"Global.h"
#include"AppSetting.h"

namespace Ui {
class ShowCanceled;
}

class ShowCanceled : public QWidget
{
    Q_OBJECT

public:
    explicit ShowCanceled(QWidget *parent = nullptr);
    ~ShowCanceled();

    void showCanceledInit(Order orderInfo);

private:
    Ui::ShowCanceled *ui;
};

#endif // SHOWCANCELED_H
