#pragma once

#include <QDialog>
#include "ui_MReplyCorwdMessage.h"

class MReplyCorwdMessage : public QDialog
{
	Q_OBJECT

public:
	MReplyCorwdMessage(QWidget *parent = nullptr);
	MReplyCorwdMessage(QString name);
	~MReplyCorwdMessage();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private:
	Ui::MReplyCorwdMessageClass ui;
};
