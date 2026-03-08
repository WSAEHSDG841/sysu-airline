#ifndef WARNING_H
#define WARNING_H

#include <QWidget>
#include <QDialog>
namespace Ui {
class Warning;
}

class Warning : public QDialog
{
    Q_OBJECT

public:
    explicit Warning(QWidget *parent = nullptr);
    Warning(QWidget *parent, QString style);
    ~Warning();

private slots:
    void on_Warning_cancel_clicked();

    void on_Warning_comfirm_clicked();

private:
    Ui::Warning *ui;
};

#endif // WARNING_H
