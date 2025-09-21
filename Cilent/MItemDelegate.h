#pragma once

#include <QStyledItemDelegate>
struct Person
{
	QString name;
	QString txt;
};

Q_DECLARE_METATYPE(Person)
class MItemDelegate  : public QStyledItemDelegate
{
	Q_OBJECT

public:
	MItemDelegate(QObject *parent);
	~MItemDelegate();
	void paint(QPainter* painter, const QStyleOptionViewItem& option, const QModelIndex& index) const override;

	QSize sizeHint(const QStyleOptionViewItem& option, const QModelIndex& index) const override;

};
