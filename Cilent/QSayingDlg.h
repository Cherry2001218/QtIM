#pragma once

#include <QDialog>
#include "ui_QSayingDlg.h"
#include "MItemDelegate.h"
#include <QStandardItemModel>
class QSayingDlg : public QDialog
{
	Q_OBJECT

public:
	QSayingDlg(QWidget *parent = nullptr);
	~QSayingDlg();
	void ShowTitle();
	bool nativeEvent(const QByteArray& eventType, void* message, long* result);
private slots:
	void RecvSaying(QList<QString>nameList, QList<QString>sayingList);
	void gotoAdd();
	void AddMySaying(int nNum, QString name, QString text);
	void UpdateOtherName(QString old_name, QString new_name);
private:
	Ui::QSayingDlgClass ui;
	MItemDelegate* m_delegate;
	QStandardItemModel m_model;
	QList<QString> m_nameList;
	QList<QString> m_textList;
	void InitData();
};
