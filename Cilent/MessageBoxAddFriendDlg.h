#pragma once

#include <QDialog>
#include "ui_MessageBoxAddFriendDlg.h"

class MessageBoxAddFriendDlg : public QDialog
{
	Q_OBJECT

public:
	MessageBoxAddFriendDlg(QWidget *parent = nullptr);
	~MessageBoxAddFriendDlg();
private slots:
	void ApplyShow(QString);
	void OkBtnClicked();
	void CancelBtnClicked();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
signals:
	void addFriend(QString);
private:
	Ui::MessageBoxAddFriendDlgClass ui;
	QString m_Sendname;
};
