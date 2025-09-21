#pragma once

#include <QDialog>
#include "ui_QtFileRecv.h"

class QtFileRecv : public QDialog
{
	Q_OBJECT

public:
	QtFileRecv(QWidget *parent = nullptr);
	QtFileRecv(QString,QString);
	~QtFileRecv();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private slots:
	void AcceptFileBtnClicked();
	void CancelFileBtnClicked();
private:
	Ui::QtFileRecvClass ui;
	QString m_name;
};
