#include "CrowdDetailDlg.h"
#include "head.h"
#include "QInputDialog"
CrowdDetailDlg::CrowdDetailDlg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
}
CrowdDetailDlg::CrowdDetailDlg(QString name)
{
	ui.setupUi(this);
	ShowTitle();
	m_name = name;
	GetDetail();

	connect(ui.ChangeThingBtn, SIGNAL(clicked()), this, SLOT(UpdateThingBtn()));
	connect(ui.QuitCrowdBtn, SIGNAL(clicked()), this, SLOT(DeleteCrowdBtn()));
	//connect(&g_MyReadThread, &MyReadThread::MyDeleteCrowd, this, &CrowdDetailDlg::DeleteCrowd);
}
TITLE_PROC(CrowdDetailDlg, u8"Detail")
PROC_MOUTH(CrowdDetailDlg)
CrowdDetailDlg::~CrowdDetailDlg()
{}

void CrowdDetailDlg::DeleteCrowd()
{
	this->close();
}

void CrowdDetailDlg::UpdateThingBtn()
{
	UPDAATECROWD send;
	send.id = UPDATE_CROWD;
	send.CrowdName = m_name;
	send.Thing = m_thing;
	bool ok = false;
	m_thing = QInputDialog::getText(this, u8"œÎÀµ…∂", u8"«Î ‰»Î", QLineEdit::Normal, m_thing, &ok);
	if ((!ok) || m_thing.isEmpty())
	{
		return;
	}

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.CrowdName << m_thing;
	g_MyCilent->m_tcpSocket->write(data);

	ui.CrowdThing->setText(m_thing);

}

void CrowdDetailDlg::DeleteCrowdBtn()
{

	DELETECROWD send;
	send.id = DELETE_CORWD;
	send.UserName = g_UserName;
	send.CrowdName = m_name;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.UserName << send.CrowdName;
	g_MyCilent->m_tcpSocket->write(data);


	this->close();
}

void CrowdDetailDlg::GetDetail()
{

	WANTCROWDDETAIL send;
	send.id = WANT_CROWD_DETAIL;

	send.name = m_name;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.name;

	g_MyCilent->m_tcpSocket->write(data);
	connect(&g_MyReadThread, &MyReadThread::WantReadThread, this, &CrowdDetailDlg::WantReadThread);

}
void CrowdDetailDlg::WantReadThread(QString cid, QString cname, QString thing)
{
	ui.CrowdThing->setText(thing);
	ui.CrowdName->setText(cname);
	ui.CrowdID->setText(cid);
}