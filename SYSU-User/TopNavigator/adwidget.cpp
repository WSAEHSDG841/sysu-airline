#include "adwidget.h"

AdWidget::AdWidget(QWidget *parent) : QWidget(parent), currentAdIndex(0) {
    // 创建布局
    QVBoxLayout *layout = new QVBoxLayout(this);

    // 创建并设置 QLabel
    label = new QLabel(this);
    label->setStyleSheet("font: 12pt 微软雅黑; color: #ffffff; padding: 10px;");
    layout->addWidget(label);

    // 设置 QLabel 的固定高度
    label->setFixedHeight(50);  // 根据需要调整高度
    label->setFixedWidth(450);

    // 广告列表
    ads << "白云山高 珠江水长" << "吾校矗立 蔚为国光" << "中山手创 遗泽余芳" << "博学审问 慎思不罔";
    ads << "明辨笃行 为国栋梁" << "莘莘学子 济济一堂" << "学以致用 不息自强" << "发扬光大 贯彻主张";

    // 初始化第一个广告
    showNextAd();

    // 定时器，每隔5秒更换广告
    QTimer *timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &AdWidget::showNextAd);
    timer->start(10000);  // 5秒
}

void AdWidget::showNextAd()
{
    // 如果当前索引已经到了最后一个广告，则重新开始
    if (currentAdIndex >= ads.size()) {
        currentAdIndex = 0;
    }

    // 设置新的广告文本
    label->setText(ads[currentAdIndex]);

    // 创建动画
    QPropertyAnimation *animation = new QPropertyAnimation(label, "geometry");
    animation->setDuration(600);  // 动画持续时间1秒
    animation->setStartValue(QRect(label->x(), label->y() + label->height(), label->width(), label->height()));
    animation->setEndValue(QRect(label->x(), label->y(), label->width(), label->height()));

    // 开始动画
    animation->start();

    // 更新当前广告索引
    ++currentAdIndex;
}

