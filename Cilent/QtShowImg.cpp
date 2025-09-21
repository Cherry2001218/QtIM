#include "QtShowImg.h"
#include "head.h"
QtShowImg::QtShowImg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);

}

QtShowImg::QtShowImg(QString str, QImage qimage)
{
	ui.setupUi(this);
	qimage = qimage.scaled(300, 300);
	ui.ImgLabel->setPixmap(QPixmap::fromImage(qimage));
	QString text = u8"送给你的图片   " + str;
	ui.ShowLabel->setText(text);
	connect(ui.CanWatchBtn, SIGNAL(clicked()), this, SLOT(ISee()));
	ShowTitle();
}
TITLE_PROC(QtShowImg, u8"得到图片")
PROC_MOUTH(QtShowImg)


void QtShowImg::ISee()
{
	this->close();
}

QtShowImg::~QtShowImg()
{}
