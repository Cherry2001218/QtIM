#pragma once
#include "QtFileRecv.h"
#include <QtWidgets/QMainWindow>
#include "ui_Cilent.h"
#include <QStandardItemModel>
#include <QStringListModel>
#include <QListWidgetItem>

class Cilent : public QMainWindow
{
    Q_OBJECT

public:
    Cilent(QWidget *parent = nullptr);
    ~Cilent();
    void InitShow();
    void InitData();
    void PaintEvent(QPaintEvent* event);
private slots:
    void GotoSaying();
    void onAddFriendTriggered();
    void gotoApplyDlg();
    void AddFriendList(QString);
    void UpdateFriendList();
    void onFriendItemClick(const QModelIndex& index);
    void onCrowdItemClick(const QModelIndex& index);
    void WantFileReply(QString,QString,QString);
    void AgreeFileReply( QString);
    void DisAgreeFileReply(QString);
    void getFileSendq(int id, int FileSize, int nLen, QString username, QString fileName, char* szBuf);
    void gotoDelete();
    void ToDeleteFriend(QString userName);
    void RecveDeleteFriend(QString);
    void gotoCreateCrowd();
    void AddCrowd();
    void RecvJoinCrowd(QString name);
    void ShowTitle();
    bool nativeEvent(const QByteArray& eventType, void* message, long* result);
    void gotoLabel();
    void MyDeleteCrowd();
    void UpdateOtherName(QString old_name, QString new_name);
    void UpdateUserDetail(QString old_name, QString new_name);
    void closeEvent(QCloseEvent* event);
    void ChangePic();
    void gotoMusic();
    void ShowImg(QString sendUserName, QImage image);
private:
    Ui::CilentClass ui;
    //QStringListModel* m_theModel;
    QStringListModel* m_CrowdtheModel;
    QStandardItemModel* m_theModel;
   
};
