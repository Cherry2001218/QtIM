#pragma once

#include <QDialog>
#include "ui_MImgSend.h"
#include <opencv2/opencv.hpp>
class MImgSend : public QDialog
{
	Q_OBJECT

public:
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
	MImgSend(QWidget *parent = nullptr);
	MImgSend(QString sendUserName);
	~MImgSend();

private slots:
	void FindPic();
	void SendPic();
private:
	Ui::MImgSendClass ui;
	QString m_SendUserName;
	cv::Mat m_pic;
	QString fileName;
};
