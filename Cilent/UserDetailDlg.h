#pragma once

#include <QDialog>
#include "ui_UserDetailDlg.h"
#include "MyLabel.h"
#include <QCloseEvent>
class UserDetailDlg : public QDialog
{
	Q_OBJECT

public:
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
	UserDetailDlg(QWidget *parent = nullptr);
	~UserDetailDlg();
	void initData();
	
public slots:
	void ShowUserDetail(int uid, QString name, QString password);
	void ClickCancelBtn();
	void InputPassWord();
	void InputUserName();
	void UpdateDetail();
	void closeEvent(QCloseEvent* event);  
	void SendClicked();
	void UpdateError();
	void gotoImage();

	void changePic();
private:
	Ui::UserDetailDlgClass ui;
	QString m_name;
	int m_uid;
	QString m_passWord;
};
