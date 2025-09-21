#include "MyLabel.h"

MyLabel::MyLabel(QWidget *parent)
	: QLabel(parent)
{
	

}

MyLabel::~MyLabel()
{}
void MyLabel::enterEvent(QEvent* event)
{

}

void MyLabel::leaveEvent(QEvent* event)
{

}

void MyLabel::mousePressEvent(QMouseEvent* event)
{
	emit this->gotoDetail();
}