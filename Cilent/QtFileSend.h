#pragma once

#include <QDialog>
#include "ui_QtFileSend.h"

class QtFileSend : public QDialog
{
	Q_OBJECT

public:
	QtFileSend(QWidget *parent = nullptr);
	QtFileSend(QString name);
	~QtFileSend();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private slots:
	void OpenFileBtnClicked();
	void SendFileBtnClicked();
	
private:
	Ui::QtFileSendClass ui;
	
	QString m_name;
};
