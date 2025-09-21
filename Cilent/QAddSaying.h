#pragma once

#include <QDialog>
#include "ui_QAddSaying.h"

class QAddSaying : public QDialog
{
	Q_OBJECT

public:
	QAddSaying(QWidget *parent = nullptr);
	~QAddSaying();

private slots:
	void OkAdd();
	void NoAdd();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
signals:	

private:
	Ui::QAddSayingClass ui;
	
};
