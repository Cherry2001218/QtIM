#pragma once
#ifndef MYLABEL_H
#define MYLABEL_H
#include <QLabel>

class MyLabel  : public QLabel
{
	Q_OBJECT

public:
	MyLabel(QWidget* parent = 0);
	~MyLabel();
	void enterEvent(QEvent* event);
	void leaveEvent(QEvent* event);
	void mousePressEvent(QMouseEvent* event);
signals:
	void gotoDetail();
};
#endif // MYLABEL_H