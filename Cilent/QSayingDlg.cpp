#include "QSayingDlg.h"
#include <QStandardItem>
#include "head.h"
#include "QAddSaying.h"
QSayingDlg::QSayingDlg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
	connect(&g_MyReadThread, SIGNAL(AddMySaying(int, QString, QString)), this, SLOT(AddMySaying(int, QString, QString)));
	
	InitData();
	m_delegate = new MItemDelegate(this);
	ui.listView->setItemDelegate(m_delegate);
	connect(ui.pushButton, SIGNAL(clicked()), this, SLOT(gotoAdd()));
	qRegisterMetaType<QList<QString>>("QList<QString>");
	connect(&g_MyReadThread, &MyReadThread::RecvSaying, this, &QSayingDlg::RecvSaying);
	connect(&g_MyReadThread, &MyReadThread::UpdateOtherName, this, &QSayingDlg::UpdateOtherName);
}
TITLE_PROC(QSayingDlg, u8"Saying")
PROC_MOUTH(QSayingDlg)
QSayingDlg::~QSayingDlg()
{}

void QSayingDlg::gotoAdd()
{
	QAddSaying* dlg = new QAddSaying();
	dlg->show();

}

void QSayingDlg::InitData()
{
	WANTSAYING send;
	send.id = WANT_SAYING;
	
	send.userName = g_UserName;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.userName ;

	g_MyCilent->m_tcpSocket->write(data);

	
}

void QSayingDlg::RecvSaying(QList<QString>nameList, QList<QString>sayingList)
{
	m_nameList = nameList;
	m_textList = sayingList;
//	m_model = new QStandardItemModel();
	for (int i = 0; i < nameList.count(); i++)
	{
		QStandardItem* Item = new QStandardItem;
		Person person;
		person.name = sayingList.at(i);
		person.txt = nameList.at(i); 

		Item->setData(QVariant::fromValue(person), Qt::UserRole + 1);//整体存取

		m_model.appendRow(Item);      //追加Item
	}
	ui.listView->setSpacing(15);
	ui.listView->setModel(&m_model);
	ui.listView->setDragEnabled(false);
}

void QSayingDlg::AddMySaying	(int nNum, QString name, QString text)
{
	static int i = 0;
	if(i != nNum)
	{ 
			QStandardItem* Item = new QStandardItem;
			Person person;
			person.name = name;
			person.txt = text;
			Item->setData(QVariant::fromValue(person), Qt::UserRole + 1);//整体存取
			m_model.insertRow(0, Item);

			ui.listView->setSpacing(15);
			ui.listView->setModel(&m_model);
			ui.listView->setDragEnabled(false);
	}
}

void QSayingDlg::UpdateOtherName(QString old_name, QString new_name)
{

	for (int i = 0; i < m_textList.count(); i++)
	{
		if (old_name == m_textList.at(i))
		{
			QStandardItem* Item = m_model.item(i);
			Person person;
			person.name = new_name;
			person.txt = m_nameList.at(i);
			Item->setData(QVariant::fromValue(person), Qt::UserRole + 1);//整体存取
			

		
		}
	}

	ui.listView->setSpacing(15);
	ui.listView->setModel(&m_model);
	ui.listView->setDragEnabled(false);
}