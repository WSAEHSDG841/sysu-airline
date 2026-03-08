#ifndef ADWIDGET_H
#define ADWIDGET_H

#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QLabel>
#include <QPropertyAnimation>
#include <QTimer>
#include <QStringList>

class AdWidget : public QWidget
{
    Q_OBJECT
public:
    explicit AdWidget(QWidget *parent = nullptr);

signals:


private slots:
    void showNextAd();
private:
    QLabel *label;
    QStringList ads;  // 存储广告文本
    int currentAdIndex;  // 当前广告索引

};

#endif // ADWIDGET_H
