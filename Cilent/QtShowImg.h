#pragma once

#include <QDialog>
#include "ui_QtShowImg.h"
#include <QImage>
class QtShowImg : public QDialog
{
	Q_OBJECT

public:
	QtShowImg(QWidget *parent = nullptr);
	QtShowImg(QString str,QImage qimage);
	~QtShowImg();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private slots:
	void ISee();
private:
	Ui::QtShowImgClass ui;
};
