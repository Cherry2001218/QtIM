#pragma once
#include <opencv2/opencv.hpp>
#include <opencv2/highgui/highgui.hpp>
#include <QDialog>
#include "ui_ImageDlg.h"
#include <string>
#include <QFontDatabase>
class ImageDlg : public QDialog
{
	Q_OBJECT

public:
	ImageDlg(QWidget *parent = nullptr);
	~ImageDlg();
	void closeEvent(QCloseEvent* event);
private slots:
	void changeBao(int);
	void ChangeLigtht(int);
	void ChangeBlur(int);
	void ChangeMorph(int);
	void ChangeDialot(int);
	void ChangeValue();
	void ShowImg();
	void SaveImg();
	void BeautyImg();
	void ImgBroder();
	
protected:
	void keyPressEvent(QKeyEvent* event); //键盘按下事件
	void keyReleaseEvent(QKeyEvent* event); //键盘松开事件


private:
	Ui::ImageDlgClass ui;
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
	cv::Mat m_imagew;
	double alpha = 0.0;
	int beta = 0;
	cv::Mat* m_imagew1;
	
	int m_Bao = 0;
	int m_Ligtht = 0;
	int m_Blur = 0;
	int m_morph = 0;
	int m_dialot = 0;

	int m_Up = 0;



	int top ;
	int bottom;
	int left ;
	int right;

	int cn = 0;
};
