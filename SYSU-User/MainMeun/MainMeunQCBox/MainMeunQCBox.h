#ifndef MAINMEUNQCBOX_H
#define MAINMEUNQCBOX_H

#include <QWidget>

namespace Ui {
class MainMeunQCBox;
}

class MainMeunQCBox : public QWidget
{
    Q_OBJECT

public:
    explicit MainMeunQCBox(QWidget *parent = nullptr);
    ~MainMeunQCBox();

    void mainMeunQCBoxInit();
    void mainMeunQCBoxDaySetting();

signals:
    void mainMeunQCBoxQueryClick();

private slots:
    void on_yearChoose_currentTextChanged(const QString &arg1);

    void on_monthChoose_currentTextChanged(const QString &arg1);

    void on_dayChoose_currentTextChanged(const QString &arg1);

    void on_depatureChoose_currentTextChanged(const QString &arg1);

    void on_destinationChoose_currentTextChanged(const QString &arg1);

    void on_query_clicked();

    void on_swapPlace_clicked();

private:
    Ui::MainMeunQCBox *ui;
};

#endif // MAINMEUNQCBOX_H
