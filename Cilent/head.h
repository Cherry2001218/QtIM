#include <iostream>
using namespace std;
#include "MTcpSocket.h"
extern MTcpSocket *g_MyCilent;
#include "Protocol.h"
QPixmap PixmapToRound(const QPixmap& src, int radius);
#include "MyReadThread.h"
extern MyReadThread g_MyReadThread;
#include <QList>
extern QList<QString> g_MyFriendList;
extern QList<QString> g_MyCrowdList;
extern QString g_UserName;
#include "MessageBoxAddFriendDlg.h"
extern MessageBoxAddFriendDlg* messageBoxAply;
#include <QFile>
extern QFile *g_qSendFile;
extern bool bFlgRecvFile;
extern QString g_FileName;
extern char szBuf1[260];
extern char szEndBuf[260];
#include <QMutex>
extern QMutex g_mutex;
#include <QWaitCondition>
extern QWaitCondition g_WaitCondition;

extern QList<QString> StillList;

extern int g_nCount;

#include<QPainter>
#include <QBitmap>
extern int g_gotoDetail;
extern int g_gotoShowImg;
#ifdef Q_OS_WIN
#include <qt_windows.h>
#include <Windowsx.h>
#endif
#include "MTitleBar.h"
#define SHOW_DLG(name)\
  name##->raise();  \
name##->setWindowModality(Qt::ApplicationModal);\
name##->setWindowModality(Qt::WindowModal);\
name##->show();
//#define DEFINE_MOUTH bool nativeEvent(const QByteArray& eventType, void* message, long* result);
#define PROC_MOUTH(name)\
bool name##::nativeEvent(const QByteArray& eventType, void* message, long* result)\
{\
	Q_UNUSED(eventType)\
	\
		MSG* param = static_cast<MSG*>(message);\
	\
	switch (param->message)\
	{\
	case WM_NCHITTEST:\
	{\
		int nX = GET_X_LPARAM(param->lParam) - this->geometry().x();\
		int nY = GET_Y_LPARAM(param->lParam) - this->geometry().y();\
		\
		if (childAt(nX, nY) != nullptr)\
			return QWidget::nativeEvent(eventType, message, result);\
			\
		*result = HTCAPTION;\
			\
		if ((nX > 0) && (nX < 10))\
			*result = HTLEFT;\
		if ((nX > this->width() - 10) && (nX < this->width()))\
			*result = HTRIGHT;\
		if ((nY > 0) && (nY < 10))\
			*result = HTTOP;\
		if ((nY > this->height() - 10) && (nY < this->height()))\
			*result = HTBOTTOM;\
		if ((nX > 0) && (nX < 10) && (nY > 0)\
			&& (nY < 10))\
			*result = HTTOPLEFT;\
		if ((nX > this->width() - 10) && (nX < this->width())\
			&& (nY > 0) && (nY < 10))\
			*result = HTTOPRIGHT;\
		if ((nX > 0) && (nX < 10)\
			&& (nY > this->height() - 10) && (nY < this->height()))\
			*result = HTBOTTOMLEFT;\
		if ((nX > this->width() - 10) && (nX < this->width())\
			&& (nY > this->height() - 10) && (nY < this->height()))\
			*result = HTBOTTOMRIGHT;\
		return true;\
	}\
	}\
		\
	return QWidget::nativeEvent(eventType, message, result);\
}

#define TITLE_PROC(name,title)\
void name##::ShowTitle()\
{\
	this->setWindowFlags(Qt::FramelessWindowHint | Qt::WindowStaysOnTopHint);\
	\
	MTitleBar* pTitleBar = new MTitleBar(this);\
	installEventFilter(pTitleBar);\
\
	pTitleBar->setFixedHeight(60);  \
	\
	QString pic = u8"C:\\Users\\abb\\Desktop\\ÖÜÄ©×÷Òµ\\IM\\Service\\Cilent\\QT\\MUICon\\";\
	setWindowTitle(title);\
	setWindowIcon(QIcon(pic + "view.png"));\
setWindowFlags(Qt::FramelessWindowHint);\
\
QVBoxLayout *pLayout = new QVBoxLayout();\
pLayout->addWidget(pTitleBar);\
pLayout->addStretch();\
pLayout->setSpacing(0);\
pLayout->setContentsMargins(0, 0, 0, 0);\
setLayout(pLayout);\
\
 }

