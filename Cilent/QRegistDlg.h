#pragma once

#include <QMainWindow>
#include "ui_QRegistDlg.h"

class QRegistDlg : public QMainWindow
{
	Q_OBJECT

public:
	QRegistDlg(QWidget *parent = nullptr);
	~QRegistDlg();

public slots:
	void onRegistBtnClicked();
	void onCancelBtnClicked();

	void onErrorRegist(QString message);
	void SendRegistOk1(QString message);
private:
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private:
	Ui::QRegistDlgClass ui;
};
