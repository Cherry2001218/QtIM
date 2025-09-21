#include "QRegistDlg.h"
#include "head.h"
#include "QLoginDlg.h"
#include <QMessageBox>


QRegistDlg::QRegistDlg(QWidget *parent)
	: QMainWindow(parent)
{
	ui.setupUi(this);
	ShowTitle();
	connect(ui.OkBtn,SIGNAL(clicked()),this,SLOT(onRegistBtnClicked()));
	connect(ui.CancelBtn, SIGNAL(clicked()), this, SLOT(onCancelBtnClicked()));
	connect(&g_MyReadThread,&MyReadThread::SendRegistError,this,&QRegistDlg::onErrorRegist);
}

QRegistDlg::~QRegistDlg()
{

}
void QRegistDlg::onErrorRegist(QString message)
{
	QMessageBox::warning(this, u8"error", message);
}

void QRegistDlg::SendRegistOk1(QString message)
{
	QMessageBox::information(this, u8"OK", message);
	onCancelBtnClicked();
}

void QRegistDlg::onRegistBtnClicked()
{
	//connect(&g_MyReadThread, SIGNAL((SendRegistOk(QString))), this, SLOT(onOkRegist(QString)));
	connect(&g_MyReadThread, SIGNAL((SendRegistError(QString))), this, SLOT(onErrorRegist(QString)));
	STU user;
	user.useId = ui.UIDlineEdit->text().toInt();
	user.QsName = ui.UserNamelineEdit->text();
	user.QsPassword = ui.PassWordlineEdit->text();
	user.id = REGIST_USER;

	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << user.id << user.useId <<user.QsName<< user.QsPassword;
	g_MyCilent->m_tcpSocket->write(data);
	connect(&g_MyReadThread, SIGNAL(SendRegistOk(QString)), this, SLOT(SendRegistOk1(QString)));
}

void QRegistDlg::onCancelBtnClicked()
{
	//parentWidget()->show();
	QLoginDlg *dlg = new QLoginDlg();
	dlg->show();
	close();
}

TITLE_PROC(QRegistDlg, u8"зЂВс")
PROC_MOUTH(QRegistDlg)
