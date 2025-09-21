#pragma once

#include <QDialog>
#include "ui_CrowdDetailDlg.h"

class CrowdDetailDlg : public QDialog
{
	Q_OBJECT

public:
	CrowdDetailDlg(QWidget *parent = nullptr);
	CrowdDetailDlg(QString name);
	~CrowdDetailDlg();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
	void GetDetail();
private slots:
	void WantReadThread(QString cid, QString cname, QString thing);
	void DeleteCrowdBtn();
	void DeleteCrowd();
	void UpdateThingBtn();
private:
	Ui::CrowdDetailDlgClass ui;
	QString m_name;
	QString m_cid;
	QString  m_thing;
};
