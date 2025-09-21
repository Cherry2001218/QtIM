#pragma once

#include <QDialog>
#include "ui_QtCreateCrowd.h"

class QtCreateCrowd : public QDialog
{
	Q_OBJECT

public:
	QtCreateCrowd(QWidget *parent = nullptr);
	~QtCreateCrowd();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private slots:
	void OkBtnClicked();
	void ShowMessage(QString name,QString uid,QString text);
	void CreateCrowd(QString uid, QString name);
	void OK1BtnClicked();
	void CancelBtnClicked();
	
	
private:
	Ui::QtCreateCrowdClass ui;
	QString m_CrowdName;
};
