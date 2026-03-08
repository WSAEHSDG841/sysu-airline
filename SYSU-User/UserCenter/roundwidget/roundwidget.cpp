


#include "roundwidget.h"

RoundWidget::RoundWidget(QWidget *parent)
    : QWidget{parent}
{
    setAttribute(Qt::WA_TranslucentBackground); // 设置背景透明
    setWindowFlags(Qt::FramelessWindowHint);  // 去掉边框
}

void RoundWidget::paintEvent(QPaintEvent *event)
{
    Q_UNUSED(event);

    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing); // 抗锯齿

    QBrush brush(Qt::white); // 白色背景
    painter.setBrush(brush);

    QPen pen(Qt::white); // 黑色边框
    pen.setWidth(2);
    painter.setPen(pen);

    // 绘制圆形
    painter.drawEllipse(rect());

    // 绘制图标
    if (!iconPixmap.isNull()) {
        // 计算图标的中心位置
        int x = (width() - iconPixmap.width()) / 2;
        int y = (height() - iconPixmap.height()) / 2;

        // 绘制图标
        painter.drawPixmap(x, y, iconPixmap);
    }
    else{
        qDebug()<<"加载失败\n";
    }
}

void RoundWidget::setIcon(const QString &iconPath)
{

    QPixmap originalPixmap = QPixmap(iconPath);
    if (originalPixmap.isNull()) {
        qDebug() << "无法加载图片：" << iconPath;
        return;
    }

    // 根据当前窗口大小平滑缩放图片
    iconPixmap = originalPixmap.scaled(this->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation);
}

void RoundWidget::resizeEvent(QResizeEvent *event)
{
    Q_UNUSED(event);

    // 创建一个圆形区域
    QRegion region(rect(), QRegion::Ellipse);
    setMask(region);

}
