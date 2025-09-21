#include "RecvDeleteFriendFlg.h"
#include "head.h"
RecvDeleteFriendFlg::RecvDeleteFriendFlg(QWidget *parent)
	: QMainWindow(parent)
{
	ui.setupUi(this);
}
RecvDeleteFriendFlg::RecvDeleteFriendFlg(QString name)
{

	ui.setupUi(this);
	ShowTitle();
	this->setWindowTitle(u8"可怜的删除人");
	ui.label->setText(name + u8"已经将你删除了。");
}
RecvDeleteFriendFlg::~RecvDeleteFriendFlg()
{}

TITLE_PROC(RecvDeleteFriendFlg, u8"删除你")
PROC_MOUTH(RecvDeleteFriendFlg)