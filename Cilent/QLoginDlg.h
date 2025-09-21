#pragma once

#include <QDialog>
#include "ui_QLoginDlg.h"
#include "Cilent.h"
class QLoginDlg : public QDialog
{
	Q_OBJECT

public:
	QLoginDlg(QWidget *parent = nullptr);
	~QLoginDlg();
	void ShowTitle();
private slots:
	void onErrorLogin(QString message);
	void onOkLogin();

public slots:
	void clickedLoginBtn();//µã»÷µÇÂ¼°´Å¥
	void clickedRegistBtn();//µã»÷×¢²á°´Å¥
	void CilentConnected();
	void Onreasize();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
	void resizeEvent(QResizeEvent* event) Q_DECL_OVERRIDE;

private:
	Ui::QLoginDlgClass ui;
};
