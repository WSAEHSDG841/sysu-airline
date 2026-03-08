#ifndef DELETESUCCESS_H
#define DELETESUCCESS_H

#include <QWidget>

namespace Ui {
class DeleteSuccess;
}

class DeleteSuccess : public QWidget
{
    Q_OBJECT

public:
    explicit DeleteSuccess(QWidget *parent = nullptr);
    ~DeleteSuccess();

    void refundSuccessInit(QString rtPrice);

signals:
    void DeleteCertain();

private slots:
    void on_pushButton_clicked();

private:
    Ui::DeleteSuccess *ui;
};

#endif // DELETESUCCESS_H
