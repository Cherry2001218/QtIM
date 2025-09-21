#pragma once

#include <QDialog>
#include "ui_MMusicTrans.h"
#include <QFile>
#include <QStandardItemModel>
#include <QMediaPlayer>
#include <QMediaPlaylist>
#include <QCloseEvent>
class MMusicTrans : public QDialog
{
	Q_OBJECT

public:

	MMusicTrans(QWidget *parent = nullptr);
	~MMusicTrans();

private slots:
	void AddMusic();
	void DeleteMusic();
	void ChoseMusic(const QModelIndex& index);
	void Stop();
	void begin();
	void next();
	void prev();
	// 文件时长发生变化时，更新界面上的文件时间长度
	void onDurationChanged(qint64 duration);
	//文件播放位置发生变化时，更新界面上的播放进度
	void onPositionChanged(qint64 position);
	void closeEvent(QCloseEvent* event);
	void on_sliderPosition_valueChanged(int value);
private:
	
	void initFile();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
	Ui::MMusicTransClass ui;
	QFile* m_file;
	QStandardItemModel* m_theModel;
	QMediaPlayer* m_Player;

	QString m_NowChoseName;
	int m_Index;
	int m_musicSong;
	QString  durationTime;//总长度
	QString  positionTime;//当前播放到位置

	int m_duration;
	int m_postion;
};
