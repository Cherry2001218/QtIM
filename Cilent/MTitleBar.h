#pragma once

#include <QWidget>
#include "ui_MTitleBar.h"
#include <QLabel>
#include <QPushButton>

class MTitleBar : public QWidget
{
	Q_OBJECT

public:
	MTitleBar(QWidget *parent = nullptr);
	~MTitleBar();

protected:
	//双击标题栏目进行界面的最大化和还原
	virtual void mouseDoubleClicked(QMouseEvent* event);

	//进行界面的拖动
	virtual void mousePressEvent(QMouseEvent* event);
	void MTitleBar::paintEvent(QPaintEvent* event);
	//设置界面标题与图标
	virtual bool eventFilter(QObject* obj, QEvent* evnet);
	
private slots:
	void onClicked();
private:
	void updateMaximize();
private:
	Ui::MTitleBarClass ui;
	QLabel* m_pIconLabel;
	QLabel* m_pTitleLabel;
	QPushButton* m_pMinimizeButton;//最小化按钮
	QPushButton* m_pMaximizeButton;//最大化还原按钮
	QPushButton* m_pCloseButton;//关闭按钮
};
