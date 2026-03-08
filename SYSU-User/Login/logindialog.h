#ifndef LOGINDIALOG_H
#define LOGINDIALOG_H

#include <QDialog>
#include<QEvent>
#include<QMouseEvent>
#include <QRegion>
#include <QApplication>

namespace Ui {
class LoginDialog;
}

class LoginDialog : public QDialog
{
    Q_OBJECT

public:
    explicit LoginDialog(QWidget *parent = nullptr);
    QRegion createRoundedRectRegion(int width,int height,int radius);

    ~LoginDialog();
private slots:
    void on_loginBtn_clicked();
    void on_toRegisterBtn_clicked();
    void on_registerBtn_clicked();
    void on_returnBtn_clicked();
    void on_closeButton_clicked();

private:
    Ui::LoginDialog *ui;

signals:
    void successLogin();
};

class DragWidget:public QObject{
public:
    DragWidget(QObject* parent):QObject(parent){

    }

    bool eventFilter(QObject* object,QEvent* event){
        auto w = dynamic_cast<QWidget*>(object);
        if(!w){
            return false;
        }

        if(event->type()==QEvent::MouseButtonPress){
            auto ev = dynamic_cast<QMouseEvent*>(event);
            if(!ev){
                return false;
            }
            pos = ev->pos();
        }
        else if(event->type()==QEvent::MouseMove){
            auto ev = dynamic_cast<QMouseEvent*>(event);
            if(!ev){
                return false;
            }
            if(ev->buttons()&Qt::MouseButton::LeftButton){
                w->move(ev->globalPosition().toPoint()-pos);
            }
        }
        return QObject::eventFilter(object,event);
    }
private:
    QPoint pos;

};

#endif // LOGINDIALOG_H
