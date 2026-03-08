#ifndef MANAGERPASSWORD_H
#define MANAGERPASSWORD_H

#include <QWidget>
#include <QDialog>

namespace Ui {
class ManagerPassword;
}

class ManagerPassword : public QDialog
{
    Q_OBJECT

public:
    explicit ManagerPassword(QWidget *parent = nullptr);
    ~ManagerPassword();
    void setRealPassword(QString s){
        realpassword=s;
    }
    QString getRealPassword(){
        return realpassword;
    }
private:
    QString realpassword;
private slots:


    void on_password_comfirm_clicked();

    void on_password_cancel_clicked();

private:
    Ui::ManagerPassword *ui;
};

#endif // MANAGERPASSWORD_H
