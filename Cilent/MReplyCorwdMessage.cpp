#include "MReplyCorwdMessage.h"
#include "head.h"
MReplyCorwdMessage::MReplyCorwdMessage(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
}

MReplyCorwdMessage::MReplyCorwdMessage(QString name)
{
	ui.setupUi(this);
	ShowTitle();
	ui.label->setText(u8"您加入了" + name + u8"的群聊");


	

}
MReplyCorwdMessage::~MReplyCorwdMessage()
{}
TITLE_PROC(MReplyCorwdMessage, u8"群聊通知")
PROC_MOUTH(MReplyCorwdMessage)