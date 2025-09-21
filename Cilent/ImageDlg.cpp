#include "ImageDlg.h"
#include"head.h"
#include <QCloseEvent>
#include <opencv2/highgui/highgui.hpp>
#include<QFileDialog>
#include <opencv2/opencv.hpp>
string fileNa = "happy_fish.jpg";
//QString fileSave = g_UserName + "img.jpg";
int m_ImgCount = 0;
//saveBtn

ImageDlg::ImageDlg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	ShowTitle();
	//m_imagew = new cv::Mat();
	m_imagew1 = new cv::Mat();
	

	QString FileSave = g_UserName;
	FileSave += "img.jpg";
	string dc = FileSave.toLocal8Bit().constData();
	 m_imagew = cv::imread(dc);
	if (!m_imagew.data)
	{
		m_imagew = cv::imread("happy_fish.jpg", cv::IMREAD_COLOR);
	}
	
	*m_imagew1 = m_imagew;

	if (!m_imagew.data)
	 {

		 return;
	 }
	 cvtColor(m_imagew, m_imagew, cv::COLOR_BGR2RGB);
	 cv::resize(m_imagew, m_imagew, cv::Size(300, 300), 1, 1, cv::INTER_CUBIC);

	QImage qimage(m_imagew.data, m_imagew.cols, m_imagew.rows, QImage::Format_RGB888);
	

	ui.label->setPixmap(QPixmap::fromImage(qimage));

	ui.BaoSlider->setMinimum(-50);
	ui.BaoSlider->setMaximum(50);

	ui.LightSlider->setMinimum(-80);
	ui.LightSlider->setMaximum(80);

	ui.BlurSlider->setMaximum(10);
	ui.BlurSlider->setMinimum(1);
	ui.BlurSlider->setTabletTracking(2);
	ui.EroseAndDiltorSlider->setMaximum(10);
	ui.EroseAndDiltorSlider->setMinimum(-10);

	ui.MorphSlider->setMaximum(20);
	ui.MorphSlider->setMinimum(0);

	connect(ui.BaoSlider, SIGNAL(sliderMoved(int)), this,SLOT(changeBao(int)) );
	connect(ui.LightSlider, SIGNAL(sliderMoved(int)), this, SLOT(ChangeLigtht(int)));
	connect(ui.BlurSlider, SIGNAL(sliderMoved(int)), this, SLOT(ChangeBlur(int)));
	connect(ui.EroseAndDiltorSlider, SIGNAL(sliderMoved(int)), this, SLOT(ChangeDialot(int)));
	connect(ui.MorphSlider, SIGNAL(sliderMoved(int)), this, SLOT(ChangeMorph(int)));
	connect(ui.label, &MyLabel::gotoDetail, this, &ImageDlg::ChangeValue);
	connect(ui.saveBtn, SIGNAL(clicked()), this, SLOT(SaveImg()));
	connect(ui.BeautyBtn, SIGNAL(clicked()), this, SLOT(BeautyImg()));
	connect(ui.AddBorderBtn, SIGNAL(clicked()), this, SLOT(ImgBroder()));

}
TITLE_PROC(ImageDlg, u8"图像编辑")
PROC_MOUTH(ImageDlg)
ImageDlg::~ImageDlg()
{}
void ImageDlg::ChangeValue()
{
	QString fileName = QFileDialog::getOpenFileName(this, "Open Pic", QDir::currentPath(), u8"图片(*.jpg *.png *.bmp)");
	//	QByteArray byteArray = fileName.toUtf8();
	fileNa = fileName.toLocal8Bit().constData();
	m_imagew = cv::imread(fileNa, cv::IMREAD_COLOR);
	if (!m_imagew.data)
	{

		return;
	}
	cvtColor(m_imagew, m_imagew, cv::COLOR_BGR2RGB);
	cv::resize(m_imagew, m_imagew, cv::Size(300, 300), 1, 1, cv::INTER_CUBIC);

	QImage qimage(m_imagew.data, m_imagew.cols, m_imagew.rows, QImage::Format_RGB888);


	ui.label->setPixmap(QPixmap::fromImage(qimage));
	*m_imagew1 = m_imagew;
}
cv::Mat Contorl(cv::Mat& image, double alpha, int beta)
{
	cv::Mat* pNode = new cv::Mat(image.rows, image.cols, CV_MAKE_TYPE(CV_8U, image.channels()));
	for (int y = 0; y < image.rows; y++)
	{
		for (int x = 0; x < image.cols; x++)
		{
			for (int c = 0; c < 3; c++)
			{
				pNode->at<cv::Vec3b>(y, x)[c] = cv::saturate_cast<uchar>(alpha * (image.at<cv::Vec3b>(y, x)[c]) + beta);
			}
		}
	}


	return *pNode;
}

void ImageDlg::changeBao(int n)
{
	beta = n;
	ShowImg();
}
void ImageDlg::ChangeLigtht(int m)
{
	double a = m / 100.0;
	alpha = a;
	//m_imagew1 = Contorl(m_imagew, 1.0+ alpha,beta);
	ShowImg();

}
void ImageDlg::closeEvent(QCloseEvent* event)
{
	g_gotoShowImg = 0;
	
	event->accept(); // 接受退出信号，程序退出

}



void ImageDlg::ChangeBlur(int nNum)
{
	if (nNum % 2 == 0)
	{
		return;
	}
	m_Blur = nNum;
	
	ShowImg();

}

void ImageDlg::ChangeMorph(int nNum)
{

	m_morph = nNum;
	ShowImg();
}

void ImageDlg::ChangeDialot(int nNum)
{
	m_dialot = nNum;
	ShowImg();
}


void ImageDlg::SaveImg()
{

	QString FileSave = g_UserName;
	FileSave += "img.jpg";
	QString dir = QDir::currentPath();
	QString directory = QFileDialog::getExistingDirectory(this, tr("Open Directory"), "dir");

	if (!directory.isEmpty())

	{

		// Do something with the selected directory  

	}

	directory +="/"+ FileSave;
	string dc = directory.toLocal8Bit().constData();;
	cvtColor(*m_imagew1, *m_imagew1, cv::COLOR_BGR2RGB);
	cv::imwrite(dc, *m_imagew1);

	emit  g_MyReadThread.ChangePic();
}

cv::RNG rng(12345);
void ImageDlg::ShowImg()
{
	cv::Mat ShowImg = cv::imread(fileNa, cv::IMREAD_COLOR);;
	cvtColor(ShowImg, ShowImg, cv::COLOR_BGR2RGB);
	cv::resize(ShowImg, ShowImg, cv::Size(300, 300), 1, 1, cv::INTER_CUBIC);
	if (0 != m_morph)
	{
		int Style = cv::MorphTypes::MORPH_OPEN;
		cv::Mat Element = cv::getStructuringElement(0, cv::Size(2 * m_morph + 1, 2 * m_morph + 1), cv::Point(m_morph, m_morph));
		morphologyEx(ShowImg, ShowImg, Style, Element);
	}
	if (m_Blur != 0)
		GaussianBlur(ShowImg, ShowImg, cv::Size(m_Blur, m_Blur), 0, 0);

	int erosion_type = 0;
	cv::Mat* m_imagew2 = new cv::Mat();
	if (m_dialot > 0)
	{
		cv::Mat structss = getStructuringElement(erosion_type,
			cv::Size(m_dialot * 2 + 1, m_dialot * 2 + 1),
			cv::Point(m_dialot, m_dialot));
		dilate(ShowImg, ShowImg, structss);
	}
	else
	{
		cv::Mat structss = getStructuringElement(erosion_type,
			cv::Size((-m_dialot) * 2 + 1, (-m_dialot) * 2 + 1),
			cv::Point((-m_dialot), (-m_dialot)));
		erode(ShowImg, ShowImg, structss);
	}

	if (m_Up > 0)
	{
		cv::pyrUp(ShowImg, ShowImg, cv::Size(ShowImg.cols * (m_Up+1), ShowImg.rows * (m_Up + 1)));
	}
	else if (m_Up < 0 )
	{
		cv::pyrDown(ShowImg, ShowImg, cv::Size(ShowImg.cols / (-m_Up + 1), ShowImg.rows / (-m_Up + 1)));
	}


	ShowImg = Contorl(ShowImg, 1.0 + alpha, beta);




	top = (int)(0.05 * ShowImg.rows);
	bottom = (int)(0.05 * ShowImg.rows);
	left = (int)(0.02 * ShowImg.cols);
	right = (int)(0.02 * ShowImg.cols);
	if(cn)
	{ 
	 cv::Scalar value = cv::Scalar(rng.uniform(0, 255), rng.uniform(0, 255), rng.uniform(0, 255));
	 copyMakeBorder(ShowImg, ShowImg, top, bottom, left, right, cv::BORDER_CONSTANT, value);
	}
	cv::resize(ShowImg, ShowImg, cv::Size(300, 300), 1, 1, cv::INTER_CUBIC);
	QImage qimage(ShowImg.data, ShowImg.cols, ShowImg.rows, QImage::Format_RGB888);
	//QImage qimage(m_imagew.data, m_imagew.cols, m_imagew.rows, QImage::Format_RGB888);
	ui.label->setPixmap(QPixmap::fromImage(qimage));
	*m_imagew1 = ShowImg;

}


void ImageDlg::keyPressEvent(QKeyEvent* event) //键盘按下事件
{

	if (event->key() == Qt::Key_W)
	{
		m_Up++;
	}
	else if (event->key() == Qt::Key_S)
	{
		m_Up--;
	}
	
	ShowImg();
}

void ImageDlg::keyReleaseEvent(QKeyEvent* event) //键盘松开事件
{


}

void ImageDlg::ImgBroder()
{
	
	cn = ~cn;
	
	ShowImg();

}
void ImageDlg::BeautyImg()
{
	QString strYear = g_UserName;
	QImage image = QImage(400, 300, QImage::Format_ARGB32);
	image.fill(QColor(255, 255, 255, 0));
	int fontId = QFontDatabase::addApplicationFont(QStringLiteral("Uljot3a8d4md.woff"));
	QStringList fontFamilies = QFontDatabase::applicationFontFamilies(fontId);
	QPainter p;
	p.begin(&image);
	p.setPen(Qt::black);
	QBrush b;

	QFont font = QFont("Microsoft YaHei");
	font.setPixelSize(50);
	p.setFont(font);

	p.drawText(QRect(200, 150, 200, 150), strYear.at(0));
	p.end();
	image.save("./image1.png");
	ui.label->setPixmap(QPixmap::fromImage(image));
	/*
	int v1 = 3;
	int v2 = 1;
	int dx = v1 * 5;
	double fc = v2 * 12.5;
	double p = 0.1;

	cv::Mat pic ;
	//双边滤波
	cv::bilateralFilter(*m_imagew1, pic, dx, fc, fc);
	cv::subtract(pic, *m_imagew1,pic);
	cv::add(pic, (10, 10, 10, 128), pic);

	cv::GaussianBlur(pic, pic,cv::Size(1, 1), 0);
	cv::add(*m_imagew1,pic,pic);
	cv::Mat dst;
	cv::addWeighted(*m_imagew1, p, pic, 1 - p,0.0, pic);

	//cv::add(pic,(10, 10, 10, 255), pic);
	cv::resize(pic, pic, cv::Size(300, 300), 1, 1, cv::INTER_CUBIC);
	QImage qimage(pic.data, pic.cols, pic.rows, QImage::Format_RGB888);


	ui.label->setPixmap(QPixmap::fromImage(qimage));
	*/

}
