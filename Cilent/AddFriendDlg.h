#pragma once

#include <QDialog>
#include "ui_AddFriendDlg.h"

class AddFriendDlg : public QDialog
{
	Q_OBJECT

public:
	AddFriendDlg(QWidget *parent = nullptr);
	~AddFriendDlg();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private slots:
	void SearchForUserBtnClicked();
	void SearchOkResult(int nUid, QString userName);
	void SearchErrorResult(QString text);

	void AddFriendClicked();
	void CancelBtnClicked();
private:
	Ui::AddFriendDlgClass ui;
};
