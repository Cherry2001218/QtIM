#pragma once

#include <QDialog>
#include "ui_QAddCrowd.h"

class QAddCrowd : public QDialog
{
	Q_OBJECT

public:
	QAddCrowd(QWidget *parent = nullptr);
	~QAddCrowd();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private slots:
	void SearchForUserBtnClicked();
	void SearchOkResult(QString nUid, QString userName);
	void RecvCrowd(QString uid,QString name);
	void AddFriendClicked();
	void CancelBtnClicked();
	void RecvNoCrowd();
private:
	Ui::QAddCrowdClass ui;
	QString m_Cid;
};
