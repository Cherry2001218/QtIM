#include "AddFriendDlg.h"
#include "head.h"
#include <QMessagebox>

// AddFriendDlg是AddFriendDlg类的构造函数，它接受一个QWidget类型的父对象指针作为参数  
AddFriendDlg::AddFriendDlg(QWidget* parent)
// 调用基类QDialog的构造函数，将传入的parent作为其父对象  
	: QDialog(parent)
{
	// 调用ui对象（一个QMainWindow或自定义的界面对象）的setupUi函数，参数是该对象自身  
	ui.setupUi(this);
	// 调用ShowTitle函数（可能是显示标题的函数）  
	ShowTitle();
	// 将ui对象中的OkBtn按钮设为不可见  
	ui.OkBtn->setVisible(false);
	// 将ui对象中的CancelBtn按钮设为不可见  
	ui.CancelBtn->setVisible(false);

	// 当ui对象中的SearchBtn按钮被点击时，执行SearchForUserBtnClicked函数  
	connect(ui.SearchBtn, SIGNAL(clicked()), this, SLOT(SearchForUserBtnClicked()));
	// 当全局的MyReadThread对象的SendSearchOk信号发出时，执行SearchOkResult函数  
	connect(&g_MyReadThread, SIGNAL(SendSearchOk(int, QString)), this, SLOT(SearchOkResult(int, QString)));
	// 当全局的MyReadThread对象的SendSearchError信号发出时，执行SearchErrorResult函数  
	connect(&g_MyReadThread, SIGNAL(SendSearchError(QString)), this, SLOT(SearchErrorResult(QString)));
}

AddFriendDlg::~AddFriendDlg()
{}
TITLE_PROC(AddFriendDlg, u8"增加好友")
PROC_MOUTH(AddFriendDlg)


// 当搜索好友按钮被点击时，调用此函数  
void AddFriendDlg::SearchForUserBtnClicked()
{
	// 创建一个名为"send"的 SEARCHFORUSER 类型的变量  
	SEARCHFORUSER send;

	// 将 send 的 id 成员变量设置为 SEARCH_FRIEND  
	send.id = SEARCH_FRIEND;

	// 获取用户界面中的 lineEdit 文本框的内容，并将其赋值给 send 的 UID 成员变量  
	send.UID = ui.lineEdit->text();

	// 创建一个 QByteArray 类型的变量，用于存储将要发送的数据  
	QByteArray data;

	// 创建一个 QDataStream 类型的变量，用于将数据写入到 data 中，并将它的写入设备的指针设置为 data  
	QDataStream out(&data, QIODevice::ReadWrite);

	// 使用 out 向 data 中写入 send 的 id 和 UID 成员变量的值  
	out << send.id << send.UID;

	// 使用 g_MyCilent->m_tcpSocket 的 write 函数将 data 中的数据发送出去  
	g_MyCilent->m_tcpSocket->write(data);
}

void AddFriendDlg::SearchOkResult(int nUid, QString userName)
{
	ui.OkBtn->setVisible(true);
	ui.CancelBtn->setVisible(true);
	ui.SearchBtn->setVisible(false);

	ui.nameLanel->setText(u8"好友名  "+userName);
	ui.UIDLanel->setText(QString::number(nUid));

	connect(ui.OkBtn, SIGNAL(clicked()), this, SLOT(AddFriendClicked()));
	connect(ui.CancelBtn, SIGNAL(clicked()), this, SLOT(CancelBtnClicked()));
}

void AddFriendDlg::SearchErrorResult(QString text)
{
	
	QMessageBox::warning(this, u8"查找不到", text);
}


void AddFriendDlg::AddFriendClicked()
{
	ADDFRIEND send;
	send.id = ADD_FRIEND;
	send.myName = g_UserName;
	send.sendUid = ui.UIDLanel->text().toInt();
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.sendUid<<send.myName;

	g_MyCilent->m_tcpSocket->write(data);
}


void AddFriendDlg::CancelBtnClicked()
{
	this->close();
}