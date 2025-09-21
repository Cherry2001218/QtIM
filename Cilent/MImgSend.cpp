#include "MImgSend.h"
#include "head.h"
#include <QFileDialog>
#include <QImage>  
#include <QDataStream>
#include <QByteArray>
#include <QMessageBox>
#include <QBuffer>
MImgSend::MImgSend(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
}
TITLE_PROC(MImgSend, u8"发送图片")
PROC_MOUTH(MImgSend)

MImgSend::~MImgSend()
{}
MImgSend::MImgSend(QString sendUserName)
{
	ui.setupUi(this);
	ShowTitle();
	m_SendUserName = sendUserName;
	connect(ui.label, &MyLabel::gotoDetail, this, &MImgSend::FindPic);
	connect(ui.SendBtn, SIGNAL(clicked()), this, SLOT(SendPic()));
	ui.progressBar->setVisible(false);
}

void MImgSend::FindPic()
{

	fileName = QFileDialog::getOpenFileName(this, "Open Pic", QDir::currentPath(), u8"图片(*.jpg *.png *.bmp)");
	//	QByteArray byteArray = fileName.toUtf8();
	string fileNa = fileName.toLocal8Bit().constData();
	m_pic = cv::imread(fileNa, cv::IMREAD_COLOR);
	if (!m_pic.data)
	{

		return;
	}
	cvtColor(m_pic, m_pic, cv::COLOR_BGR2RGB);
	cv::resize(m_pic, m_pic, cv::Size(400, 400), 1, 1, cv::INTER_CUBIC);

	QImage qimage(m_pic.data, m_pic.cols, m_pic.rows, QImage::Format_RGB888);


	ui.label->setPixmap(QPixmap::fromImage(qimage));
	
}
#define NUMSEND 1000
void MImgSend::SendPic()
{
	ui.progressBar->setVisible(true);
	QImage qimge (m_pic.data, m_pic.cols, m_pic.rows, QImage::Format_RGB888);
	
	//将qimage转化成ByteArray然后对其进行传输
	//QByteArray qImageByte;
	
	//	QDataStream ds(&qImageByte, QIODevice::WriteOnly);
	//ds << qimge;
	
	//QByteArray qImageByte1 =   qimge.toBytes();
	//Test
	
	QBuffer buffer;
	QByteArray qImageByte;
	buffer.open(QIODevice::WriteOnly);
	qimge.save(&buffer, "PNG");
	qImageByte.append(buffer.data());
	/*
	QImage image;
	
	image.loadFromData(imageArray);

	if (image.save("eer.jpg"))
	{
	}
	else
	{
		qDebug() << "error";
	}
	*/
	//
	int nFileLenth = qImageByte.count();

	int nShared = nFileLenth / NUMSEND;

	bool bFlag = nFileLenth % NUMSEND;
	bFlag = ~bFlag;
	//PICSEND
	
	PICSEND send;
	send.SendUserName = g_UserName;
	send.RecvUserName = m_SendUserName;
	send.FileName = fileName;
	send.PicLen = qImageByte.count();
	int a = 0;
	send.Len = a;
	//START
	
	send.qByte = qImageByte.mid(0, NUMSEND);
	send.id = SEND_PIC_START;
	QByteArray data;
	QDataStream out(&data, QIODevice::ReadWrite);
	out << send.id << send.SendUserName << send.RecvUserName << send.FileName << send.PicLen << send.Len<<send.qByte;

	g_MyCilent->m_tcpSocket->write(data);
	if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(300))
	{
		QMessageBox::warning(this, u8"发送不成功", "ERROR");
		//this->closedTcpSocket();

		return;

	}
	ui.progressBar->setValue(0);
	_sleep(200);
	int i = 1;
	for (; i <= nShared - bFlag; i++)
	{
		//STILL
		
		send.qByte = qImageByte.mid(i* NUMSEND, NUMSEND);

		send.id = SEND_PIC_STILL;
		send.Len = i * NUMSEND;
		QByteArray data1;
		QDataStream out(&data1, QIODevice::ReadWrite);
		out << send.id << send.SendUserName << send.RecvUserName << send.FileName << send.PicLen << send.Len << send.qByte;
		g_MyCilent->m_tcpSocket->write(data1);
		if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(500))
		{
			QMessageBox::warning(this, u8"发送不成功", "ERROR");
			//this->closedTcpSocket();

			return;

		}
		ui.progressBar->setValue(100*i/nShared);
		_sleep(200);
	}

	//END
	send.qByte = qImageByte.mid(i * NUMSEND);
	send.id = SEND_PIC_END;
	send.Len = nFileLenth % NUMSEND;
	QByteArray data1;
	QDataStream out1(&data1, QIODevice::ReadWrite);
	out1 << send.id << send.SendUserName << send.RecvUserName << send.FileName << send.PicLen << send.Len << send.qByte;
	g_MyCilent->m_tcpSocket->write(data1);

	if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(300))
	{
		QMessageBox::warning(this, u8"发送不成功", "ERROR");
		//this->closedTcpSocket();

		return;

	}
	ui.progressBar->setValue(100 );


	_sleep(200);
	ui.progressBar->setVisible(false);
}

