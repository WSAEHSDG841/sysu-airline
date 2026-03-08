#ifndef SUCCESSMESSAGE_H
#define SUCCESSMESSAGE_H

#include <QWidget>
#include <QDialog>

namespace Ui {
class SuccessMessage;
}

class SuccessMessage : public QDialog
{
    Q_OBJECT

public:
    explicit SuccessMessage(QWidget *parent = nullptr);
    ~SuccessMessage();
    void setMessage(QString s);
private slots:
    void on_pushButton_clicked();

private:
    Ui::SuccessMessage *ui;
};

#endif // SUCCESSMESSAGE_H
