#pragma once

#include <QMainWindow>
#include "ui_ToDeleteFriendDlg.h"

class ToDeleteFriendDlg : public QMainWindow
{
	Q_OBJECT

public:
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
	ToDeleteFriendDlg(QWidget *parent = nullptr);
	~ToDeleteFriendDlg();
	ToDeleteFriendDlg(QString name);

private slots:
	void searchFriend();
	void DeleteUser();
	void Exit();
private:
	Ui::ToDeleteFriendDlgClass ui;
	QString m_userName;
};
