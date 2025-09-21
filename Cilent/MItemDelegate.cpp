#include "MItemDelegate.h"
#include <QPainter>
#include <QStyleOptionViewItem>
#include <QModelIndex>


MItemDelegate::MItemDelegate(QObject *parent)
	: QStyledItemDelegate(parent)
{}

MItemDelegate::~MItemDelegate()
{}

void MItemDelegate::paint(QPainter* painter, const QStyleOptionViewItem& option, const QModelIndex& index) const
{
	painter->save();
	//ItemStatus

    QVariant variant = index.data(Qt::UserRole + 1);
    Person data = variant.value<Person>();

	QStyleOptionViewItem viewOption(option);



	QRectF rect;
	rect.setX(option.rect.x());
	rect.setY(option.rect.y());
    rect.setWidth(option.rect.width() - 1);
    rect.setHeight(option.rect.height() - 1);

    //QPainterPath画圆角矩形
    const qreal radius = 2;
    QPainterPath path;
    path.moveTo(rect.topRight() - QPointF(radius, 0));
    path.lineTo(rect.topLeft() + QPointF(radius, 0));
    path.quadTo(rect.topLeft(), rect.topLeft() + QPointF(0, radius));
    path.lineTo(rect.bottomLeft() + QPointF(0, -radius));
    path.quadTo(rect.bottomLeft(), rect.bottomLeft() + QPointF(radius, 0));
    path.lineTo(rect.bottomRight() - QPointF(radius, 0));
    path.quadTo(rect.bottomRight(), rect.bottomRight() + QPointF(0, -radius));
    path.lineTo(rect.topRight() + QPointF(0, radius));
    path.quadTo(rect.topRight(), rect.topRight() + QPointF(-radius, -0));
    painter->setPen(QPen(Qt::black,1, Qt::DashDotDotLine));

   // painter->setBrush(QColor(229, 241, 255));
    painter->drawPath(path);


    QRect NameRect = QRect(rect.left() + 10, rect.top() + 1, rect.width() - 30, 20);
   
    QRect text = QRect(rect.left() + 30, rect.top() + 40, rect.width() - 10, 60);
    QRect circle = QRect(NameRect.right(), rect.top() + 10, 10, 10);
    
    painter->drawEllipse(circle);
    painter->setPen(QPen(Qt::black));
    painter->setFont(QFont("Times", 13, QFont::Bold));
    painter->drawText(NameRect, Qt::AlignLeft, data.name); //绘制名字

    painter->setPen(QPen(Qt::gray));
    painter->setFont(QFont("Times", 12));
    painter->drawText(text, Qt::AlignLeft, data.txt); //绘制电话

    painter->restore();
}

QSize MItemDelegate::sizeHint(const QStyleOptionViewItem& option, const QModelIndex& index) const
{
    return QSize(160, 160);
}
