#ifndef VERIFYSUCCESSFUL_H
#define VERIFYSUCCESSFUL_H

#include <QWidget>

namespace Ui {
class VerifySuccessful;
}

class VerifySuccessful : public QWidget
{
    Q_OBJECT

public:
    explicit VerifySuccessful(QWidget *parent = nullptr);
    ~VerifySuccessful();

    void verifySuccessfulInit(QString price);

signals:
    void VerifySuccessfulCertain();

private slots:
    void on_pushButton_clicked();

private:
    Ui::VerifySuccessful *ui;
};

#endif // VERIFYSUCCESSFUL_H
