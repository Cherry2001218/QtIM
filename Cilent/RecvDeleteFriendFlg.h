#pragma once

#include <QMainWindow>
#include "ui_RecvDeleteFriendFlg.h"

class RecvDeleteFriendFlg : public QMainWindow
{
	Q_OBJECT

public:
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
	RecvDeleteFriendFlg(QWidget *parent = nullptr);
	~RecvDeleteFriendFlg();
	RecvDeleteFriendFlg(QString name);
private:
	Ui::RecvDeleteFriendFlgClass ui;
};
