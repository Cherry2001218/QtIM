#include "MTitleBar.h"
#include <QSize>
#include <QHBoxLayout>
#include <QMouseEvent>
#include <QPainter>
#include <QBitmap>
//调用WIN API需要用到的头文件与库
#ifdef Q_OS_WIN
#pragma comment(lib, "user32.lib")
#include <qt_windows.h>
#endif

MTitleBar::MTitleBar(QWidget *parent)
	: QWidget(parent)
{
	ui.setupUi(this);
	ui.m_pIconLabel->setScaledContents(true);
	ui.m_pIconLabel->setFixedSize(20, 20);
	
	
	ui.m_pTitleLabel->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
	this->setFixedHeight(40);
	this->setWindowFlags(Qt::FramelessWindowHint);
	//连接三个按钮的信号槽
	connect(ui.pushButton_6, SIGNAL(clicked(bool)), this, SLOT(onClicked()));
	connect(ui.m_pMaximizeButton, SIGNAL(clicked(bool)), this, SLOT(onClicked()));
	connect(ui.m_pMinimizeButton, SIGNAL(clicked(bool)), this, SLOT(onClicked()));

}


void MTitleBar::paintEvent(QPaintEvent* event)
{
	setStyleSheet("border-radius:8px;");
	// 是否设置标题透明;
	
		//设置背景色;
		QPainter painter(this);
		QPainterPath pathBack;
		pathBack.setFillRule(Qt::WindingFill);
		pathBack.addRoundedRect(QRect(0, 0, this->width(), this->height()), 3, 3);
		painter.setRenderHint(QPainter::Antialiasing, true);
		painter.fillPath(pathBack, QBrush(QColor(100, 100, 100)));
	

	// 当窗口最大化或者还原后，窗口长度变了，标题栏的长度应当一起改变;
	// 这里减去m_windowBorderWidth ，是因为窗口可能设置了不同宽度的边框;
	// 如果窗口有边框则需要设置m_windowBorderWidth的值，否则m_windowBorderWidth默认为0;
	if (this->width() != (this->parentWidget()->width() - 0))
	{
		this->setFixedWidth(this->parentWidget()->width() - 0);
	}
	QWidget::paintEvent(event);
}


MTitleBar::~MTitleBar()
{}
void MTitleBar::mouseDoubleClicked(QMouseEvent* event)
{
	Q_UNUSED(event); //没有实质性的作用，只是用来允许event可以不使用，用来避免编译器警告

	emit ui.m_pMaximizeButton->clicked();
}

//进行界面的拖动
void MTitleBar::mousePressEvent(QMouseEvent* event)
{
#ifdef Q_OS_WIN
	if (ReleaseCapture())
	{
		QWidget* pWindow = this->window();
		if (pWindow->isTopLevel())
		{
			SendMessage(HWND(pWindow->winId()), WM_SYSCOMMAND, SC_MOVE + HTCAPTION, 0);
		}
	}

	
	event->ignore();
#else
#endif

}

//设置界面标题与图标
bool MTitleBar::eventFilter(QObject* obj, QEvent* evnet)
{

	switch (evnet->type()) //判断发生事件的类型
	{
	case QEvent::WindowTitleChange: //窗口标题改变事件
	{
		QWidget* pWidget = qobject_cast<QWidget*>(obj); //获得发生事件的窗口对象
		if (pWidget)
		{
			//窗体标题改变，则标题栏标题也随之改变
			ui.m_pTitleLabel->setText(pWidget->windowTitle());
			return true;
		}
	}
	break;

	case QEvent::WindowIconChange: //窗口图标改变事件
	{
		QWidget* pWidget = qobject_cast<QWidget*>(obj);
		if (pWidget)
		{
			//窗体图标改变，则标题栏图标也随之改变
			QIcon icon = pWidget->windowIcon();
			ui.m_pIconLabel->setPixmap(icon.pixmap(ui.m_pIconLabel->size()));
			return true;
		}
	}
	break;

	case QEvent::Resize:
		updateMaximize(); //最大化/还原
		return true;

	default:
		return QWidget::eventFilter(obj, evnet);
	}

	return QWidget::eventFilter(obj, evnet);
	
}

void MTitleBar::onClicked()
{
	QPushButton* pButton = qobject_cast<QPushButton*>(sender());

	QWidget* pWindow = this->window(); //获得标题栏所在的窗口

	if (pWindow->isTopLevel())
	{
		//判断发送信号的对象使哪个按钮
		if (pButton == ui.m_pMinimizeButton)
		{
			pWindow->showMinimized(); //窗口最小化显示

		}
		else if (pButton == ui.m_pMaximizeButton)
		{
			pWindow->isMaximized() ? pWindow->showNormal() : pWindow->showMaximized();  //窗口最大化/还原显示
			
		}
		else if (pButton == ui.pushButton_6)
		{
			pWindow->close(); //窗口关闭
		}
	}


}

void MTitleBar::updateMaximize()
{
	QWidget* pWindow = this->window(); //获得标题栏所在的窗口

	if (pWindow->isTopLevel())
	{
		bool bMaximize = pWindow->isMaximized(); //判断窗口是不是最大化状态，是则返回true，否则返回false
		if (bMaximize)
		{
			//目前窗口是最大化状态，则最大化/还原的toolTip设置为"Restore"
			ui.m_pMaximizeButton->setToolTip(tr("Restore"));
			//设置按钮的属性名为"maximizeProperty"
			ui.m_pMaximizeButton->setProperty("maximizeProperty", "restore");
		
			
		
		}
		else
		{
			//目前窗口是还原状态，则最大化/还原的toolTip设置为"Maximize"
			ui.m_pMaximizeButton->setToolTip(tr("Maximize"));
			//设置按钮的属性名为"maximizeProperty"
			ui.m_pMaximizeButton->setProperty("maximizeProperty", "maximize");
		}

		ui.m_pMaximizeButton->setStyle(QApplication::style());
	}

}


