#include "MMusicTrans.h"
#include "head.h"
#include <QFileDialog>
#include <QAudioDeviceInfo>
#include <QMediaMetaData>
#include <QUrl>
#if _MSC_VER >= 1600     //MSVC2015>1899,    MSVC_VER= 14.0
#pragma execution_character_set("utf-8")
#endif
//#pragma execution_character_set("utf-8")
MMusicTrans::MMusicTrans(QWidget *parent)
	: QDialog(parent)
{

	m_Index = 0;
	m_musicSong = 0;
	ui.setupUi(this);
	m_Player = new QMediaPlayer();
//	m_PlayList = new QMediaPlaylist(this);
//	m_PlayList->setPlaybackMode(QMediaPlaylist::Loop);
	ShowTitle();
	initFile();

	connect(ui.MusicList, &QListView::clicked, this, &MMusicTrans::ChoseMusic);
	connect(ui.DeleteMusicBtn, SIGNAL(clicked()), this, SLOT(DeleteMusic()));
	connect(ui.AddMusicBtn, SIGNAL(clicked()), this, SLOT(AddMusic()));
	connect(ui.SoundBtn, SIGNAL(clicked()), this, SLOT(begin()));
	connect(ui.nextBtn, SIGNAL(clicked()), this, SLOT(next()));
	connect(ui.precvBtn, SIGNAL(clicked()), this, SLOT(prev()));
	connect(ui.StopBtn, SIGNAL(clicked()), this, SLOT(Stop()));
	connect(ui.horizontalSlider, SIGNAL(sliderMoved(int)), this, SLOT(on_sliderPosition_valueChanged(int)));
	connect(m_Player, SIGNAL(positionChanged(qint64)),
		this, SLOT(onPositionChanged(qint64)));

	connect(m_Player, SIGNAL(durationChanged(qint64)),
		this, SLOT(onDurationChanged(qint64)));

	

}
void MMusicTrans::onDurationChanged(qint64 duration)
//文件播放位置发生变化时，更新界面上的播放进度
{
	m_duration = duration;
	int   secs = duration / 1000;//秒
	int   mins = secs / 60; //分钟
	secs = secs % 60;//余数秒
	durationTime = QString::asprintf("%d:%d", mins, secs);
	ui.label_2->setText(positionTime + "::" + durationTime);
	ui.horizontalSlider->setMaximum(duration);
}

void MMusicTrans::on_sliderPosition_valueChanged(int value)
{//文件进度调控
	m_Player->setPosition(value);
}
void MMusicTrans::onPositionChanged(qint64 position)
{

	ui.horizontalSlider->setSliderPosition(position);
	m_postion = position;
	int   secs = position / 1000;//秒
	int   mins = secs / 60; //分钟
	secs = secs % 60;//余数秒
	positionTime = QString::asprintf("%d:%d", mins, secs);
	ui.label_2->setText(positionTime + "::" + durationTime);
	if (m_duration == m_postion && m_duration != 0)
	{
		next();
	}
}
void MMusicTrans::next()
{
	if (m_theModel->rowCount() > 0)
	{
		
		int n = (m_musicSong + 1) % m_theModel->rowCount();
		QStandardItem* item = m_theModel->item(n);
		QString currentSongTitle = item->text();
		//ui.label->setText(item->data().toString());
		//m_PlayList->setCurrentIndex((m_musicSong +1)% m_PlayList->mediaCount());
	
		m_Player->stop();
		m_Player->setPlaylist(nullptr);

		//QString an = QFileInfo(currentSongTitle).absoluteFilePath();
		QUrl filename = QUrl(QApplication::applicationDirPath()+"/"+currentSongTitle);
		//player->setMedia(QUrl::fromLocalFile(QFileInfo(fileUrl).absoluteFilePath())); 
		m_Player->setMedia(filename);
		m_Player->play();

		ui.label->setText(currentSongTitle);
		m_musicSong = n;

	}
}

void MMusicTrans::prev()
{
	if (m_theModel->rowCount() > 0)
	{
		if (m_musicSong - 1 < 0)
		{
			int n = m_theModel->rowCount() - 1;
		
			m_Player->stop();
			//QString currentSongTitle = m_Player->metaData(QMediaMetaData::Title).toString();
			QStandardItem* item = m_theModel->item(n);
			QString currentSongTitle = item->text();
			ui.label->setText(currentSongTitle);
			m_Player->setMedia(QUrl::fromLocalFile(currentSongTitle));
			m_Player->play();
			m_musicSong = n;
		}
		else
		{ 
			int n = (m_musicSong - 1) % m_theModel->rowCount();
			
			QStandardItem* item = m_theModel->item(n);
			QString currentSongTitle = item->text();
			ui.label->setText(currentSongTitle);
			m_Player->setMedia(QUrl::fromLocalFile(currentSongTitle));
			m_Player->play();
			m_musicSong = n;
		}

		m_Player->play();
	}

}


void MMusicTrans::initFile()
{
	QString fileName = g_UserName + "Music.txt";
	m_file = new QFile(fileName);
	if (!m_file->open(QIODevice::ReadWrite)) {
		// 文件创建失败 
		this->close();
	}
	m_theModel = new QStandardItemModel();
	
	QTextStream aStream(m_file);
	aStream.setAutoDetectUnicode(true);


	while (!aStream.atEnd())
	{
		QString str = aStream.readLine();

		//
		QString palyFile =  str;
		

		QStandardItem* modelItem = new QStandardItem(str);
		m_theModel->appendRow(modelItem);
	}
	if (0 == m_theModel->rowCount())
	{
		ui.label->setText("");
		m_file->close();
		return;
	}
	else
	{
		ui.label->setText(m_theModel->index(0, 0).data().toString());
	}


	m_Player->setVolume(80);  //音量
	if (m_Player->state() != QMediaPlayer::PlayingState)
	{
		QStandardItem* item = m_theModel->item(0);
		QString currentSongTitle = item->text();
		ui.label->setText(currentSongTitle);
		m_Player->setMedia(QUrl::fromLocalFile(currentSongTitle));
	}
	QMediaPlayer::Error error = m_Player->error();
	if (error != QMediaPlayer::NoError) {
		qDebug() << "Player error occurred: " << error;
		// 处理错误情况  
	}
	


	m_Player->play();


	ui.MusicList->setModel(m_theModel);
	ui.MusicList->setEditTriggers(QAbstractItemView::NoEditTriggers);
	ui.MusicList->setSpacing(10);

	m_file->close();
}

void MMusicTrans::AddMusic()
{
		QString FileName  = QFileDialog::getOpenFileName(this, "Open Music", QDir::currentPath(), u8"音乐(*.mp3 *.wav )");
		
		QString path = QDir::currentPath();
		QString newFileName = path+"/" + FileName.section('/', -1);
		QFile::copy(FileName, newFileName);
	

		//文件加入
		if (!m_file->open(QIODevice::Append))
		{
			return;
		}
		QString name = FileName.section('/', -1);
		//QTextStream data;
		QTextStream stream(m_file );
		stream  << name << "\n";
		m_file->close();

		
		//model加入
		QStandardItem* modelItem = new QStandardItem(name);
		m_theModel->appendRow(modelItem);
		ui.MusicList->setModel(m_theModel);
		

}


void MMusicTrans::ChoseMusic(const QModelIndex& index)
{
	m_Index = index.row();
	m_NowChoseName = index.data().toString();

	QUrl filename = QUrl(QApplication::applicationDirPath() + "/" + m_NowChoseName);
	//player->setMedia(QUrl::fromLocalFile(QFileInfo(fileUrl).absoluteFilePath())); 
	m_Player->setMedia(filename);
	m_Player->play();
	ui.label->setText(m_NowChoseName);
}

void MMusicTrans::DeleteMusic()
{
	
	
	m_Player->stop();
	QStringList dataList;//用来保存日志文件中所有数据记录
	dataList.clear();

	if (m_file->isOpen())
	{
		m_file->close();
	}

	if (!m_file->open(QIODevice::ReadWrite))
	{
		return;
	}

	QTextStream in(m_file);
	in.setAutoDetectUnicode(true);
	while (!in.atEnd())
	{
		QString lineEdit = in.readLine();
		dataList << lineEdit;
	}

	
	for (int i = 0; i < m_theModel->rowCount(); i++)
	{
		if (dataList.at(i) == m_NowChoseName)
		{
			dataList.removeAt(i);
			m_theModel->removeRow(i);
			
			
			break;
		}
	}
	m_file->close();

	if (!m_file->open(QIODevice::WriteOnly))
	{
		return;
	}
	QTextStream out(m_file); //用来读文本
	for (int i = 0; i < dataList.count(); i++)
	{
		out << dataList[i] << "\n";
	}
	ui.MusicList->setModel(m_theModel);

	if (ui.label->text() == m_NowChoseName)
	{
		ui.label->setText("");
	}
	m_Index = 0;


	if (m_theModel->rowCount() > 0)
	{
		QStandardItem* item = m_theModel->item(0);
		QString currentSongTitle = item->text();
		ui.label->setText(currentSongTitle);
		m_Player->setMedia(QUrl::fromLocalFile(currentSongTitle));
	}
	m_file->close();
}

void MMusicTrans::Stop()
{
	if (m_theModel->rowCount() > 0)
	{
	
		m_Player->pause();
	}

}

void MMusicTrans::begin()
{
	if(m_theModel->rowCount() > 0)
	{ 
		
		m_Player->play();
		m_musicSong = m_Index;
	}
}



void MMusicTrans::closeEvent(QCloseEvent* event)
{
	
	m_Player->stop();
	event->accept(); // 接受退出信号，程序退出


}
MMusicTrans::~MMusicTrans()
{}
TITLE_PROC(MMusicTrans, u8"音乐播放")
PROC_MOUTH(MMusicTrans)