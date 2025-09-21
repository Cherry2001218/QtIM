#include "Cilent.h"
#include "QLoginDlg.h"
#include "head.h"
#include <QStandardItem> 
#include <QStringListModel>
#include <QAbstractItemView>
#include "AddFriendDlg.h"
#include "ChatDlg.h"
#include <QFileInfo>
#include <QMessageBox>
#include "ToDeleteFriendDlg.h"
#include "RecvDeleteFriendFlg.h"
#include "QSayingDlg.h"
#include "QtCreateCrowd.h"
#include "QAddCrowd.h"
#include "MReplyCorwdMessage.h"
#include "QCrowdChat.h"
#include "QICon"
#include "UserDetailDlg.h"
#include <opencv2/opencv.hpp>
#include <QImage>
#include <QPixmap>
#include "QtShowImg.h"
#include "MMusicTrans.h"
using namespace cv;
MessageBoxAddFriendDlg *messageBoxAply;
QFile *recvFile;

QWaitCondition g_WaitCondition;

Cilent::Cilent(QWidget* parent)
    : QMainWindow(parent)
{

    ui.setupUi(this);
    InitShow();
    InitData();

    messageBoxAply = new MessageBoxAddFriendDlg();
  
    qRegisterMetaType < char* >(" char*");

    ui.progressBar->setVisible(false);
    connect(&g_MyReadThread, &MyReadThread::RecveDeleteFriend, this, &Cilent::RecveDeleteFriend);
    connect(&g_MyReadThread, &MyReadThread::ToDeleteFriend, this, &Cilent::ToDeleteFriend);
    connect(ui.DeleteUserBtn,SIGNAL(clicked()),this, SLOT(gotoDelete()));
   // connect(ui.listView, &QListView::doubleClicked, this, &Cilent::onFriendItemClick);
    connect(&g_MyReadThread, &MyReadThread::AgreeFile, this, &Cilent::AgreeFileReply);
    connect(&g_MyReadThread, &MyReadThread::WantToSendFileRecv, this, &Cilent::WantFileReply);
    connect(ui.actionAddFriend, SIGNAL(triggered()), this,SLOT(onAddFriendTriggered()));
    connect(&g_MyReadThread, SIGNAL(gotoApplyDlg()), this, SLOT(gotoApplyDlg()));
    connect(messageBoxAply, SIGNAL(addFriend(QString)), this, SLOT(AddFriendList(QString)));
    connect(&g_MyReadThread, SIGNAL(UpdateFriendList()), this, SLOT(UpdateFriendList()));
    connect(ui.listView, &QListView::clicked, this, &Cilent::onFriendItemClick);
    connect(ui.listView_2, &QListView::clicked, this, &Cilent::onCrowdItemClick);
    connect(&g_MyReadThread, &MyReadThread::getFileSend, this, &Cilent::getFileSendq, Qt::UniqueConnection);
    connect(ui.GoSayingBtn,SIGNAL(clicked()),this,SLOT(GotoSaying()));
    connect(ui.actionCreateCrowd, SIGNAL(triggered()), this, SLOT(gotoCreateCrowd()));
    connect(ui.actionAddCrowd, SIGNAL(triggered()), this, SLOT(AddCrowd()));
    connect(&g_MyReadThread, &MyReadThread::RecvJoinCrowd, this, &Cilent::RecvJoinCrowd);
   connect(&g_MyReadThread, &MyReadThread::MyDeleteCrowd, this, &Cilent::MyDeleteCrowd);
   connect(ui.label_4,&MyLabel::gotoDetail,this,&Cilent::gotoLabel);
   connect(&g_MyReadThread, &MyReadThread::UpdateOtherName, this, &Cilent::UpdateOtherName);
   connect(&g_MyReadThread, &MyReadThread::UpdateUserDetail, this, &Cilent::UpdateUserDetail);
   connect(&g_MyReadThread, &MyReadThread::ChangePic, this, &Cilent::ChangePic);
   connect(&g_MyReadThread, &MyReadThread::ShowImg, this, &Cilent::ShowImg);
   connect(ui.actionMusic, SIGNAL(triggered()), this, SLOT(gotoMusic()));

}

TITLE_PROC(Cilent, u8"注册")
PROC_MOUTH(Cilent)
Cilent::~Cilent()
{

    QtCreateCrowd* qCrowdDlg = new QtCreateCrowd();
    SHOW_DLG(qCrowdDlg)
}

void Cilent::gotoMusic()
{
    MMusicTrans* musicDlg = new MMusicTrans();
    SHOW_DLG(musicDlg)
}

void Cilent::closeEvent(QCloseEvent* event)
{
    QApplication::quit();
}

void Cilent::ShowImg(QString sendUserName, QImage image)
{
    QtShowImg* dlg = new QtShowImg(sendUserName,image);
    SHOW_DLG(dlg)
}

void Cilent::ChangePic()
{

    QString FileSave = g_UserName;
    FileSave += "img.jpg";
    string dc = FileSave.toLocal8Bit().constData();
    Mat imagew = imread(dc);
    if (!imagew.data)
    {
        imagew = imread("happy_fish.jpg", IMREAD_COLOR);
    }

    cv::resize(imagew, imagew, cv::Size(100, 100), 1, 1, INTER_CUBIC);
    QImage qimage(imagew.data, imagew.cols, imagew.rows, QImage::Format_RGB888);
    cvtColor(imagew, imagew, cv::COLOR_BGR2RGB);

    ui.label_4->setPixmap(PixmapToRound(QPixmap::fromImage(qimage), 50));
}



void Cilent::InitData()
{
    //好友
    QStringList theListModel;
    m_theModel = new QStandardItemModel();
    QString str = u8"C:\\Users\\abb\\Desktop\\周末作业\\IM\\Service\\Cilent\\QT\\icon";
    for (int i = 0; i < g_MyFriendList.count(); i++)
    {

        QStandardItem* modelItem = new QStandardItem(QIcon(str + "\\Me.png"), g_MyFriendList.at(i));
        m_theModel->appendRow(modelItem);
    }


    //   m_theModel->setStringList(theListModel);
    ui.listView->setModel(m_theModel);

    ui.listView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui.listView->setSpacing(10);

    //群聊
    QStringList theCrowsListModel;
    for (int i = 0; i < g_MyCrowdList.count(); i++)
    {

        theCrowsListModel << g_MyCrowdList[i];
    }

    m_CrowdtheModel = new QStringListModel(this);
    m_CrowdtheModel->setStringList(theCrowsListModel);
    ui.listView_2->setModel(m_CrowdtheModel);

    ui.listView_2->setEditTriggers(QAbstractItemView::NoEditTriggers);



}


void Cilent::PaintEvent(QPaintEvent* event)
{
    QPainter paint(this);
    paint.setPen(Qt::black);


}

void Cilent::InitShow()
{
    QString pic = u8"C:\\Users\\abb\\Desktop\\周末作业\\IM\\Service\\Cilent\\QT\\MUICon\\";
   
    setWindowIcon(QIcon(pic + "view.png"));
    ShowTitle();
    this->setWindowTitle(g_UserName);
    ui.label->setText(g_UserName);
    QSize size(50, 50);
 
    QString FileSave = g_UserName;
    FileSave += "img.jpg";
    string dc = FileSave.toLocal8Bit().constData();
    Mat imagew = imread(dc);
    if (!imagew.data)
    {
        imagew = imread("happy_fish.jpg", IMREAD_COLOR);
    }
    
    cv::resize(imagew, imagew,cv::Size(100,100),1,1, INTER_CUBIC);
    QImage qimage(imagew.data, imagew.cols, imagew.rows, QImage::Format_RGB888);
    cvtColor(imagew, imagew, cv::COLOR_BGR2RGB);
   
    ui.label_4->setPixmap(PixmapToRound(QPixmap::fromImage(qimage),50));
}

void Cilent::UpdateUserDetail(QString old_name, QString new_name)
{
    this->setWindowTitle(new_name);
    ui.label->setText(new_name);
}

void Cilent::MyDeleteCrowd()
{
    QStringList theCrowsListModel;
    for (int i = 0; i < g_MyCrowdList.count(); i++)
    {

        theCrowsListModel << g_MyCrowdList[i];
    }

    m_CrowdtheModel = new QStringListModel(this);
    m_CrowdtheModel->setStringList(theCrowsListModel);
    ui.listView_2->setModel(m_CrowdtheModel);

    ui.listView_2->setEditTriggers(QAbstractItemView::NoEditTriggers);

}
int g_gotoDetail = 0;
void Cilent::gotoLabel()
{
    if(g_gotoDetail != 1)
    { 
        g_gotoDetail = 1;
        UserDetailDlg* dlg = new UserDetailDlg();
        dlg->show();
    }
}

void Cilent::UpdateOtherName(QString old_name, QString new_name)
{
    for (int i = 0; i < g_MyFriendList.count(); i++)
    {
        if (old_name == g_MyFriendList.at(i))
        {
            g_MyFriendList[i] = new_name;
            QStandardItem* Item = m_theModel->item(i);
           
            //Item->setData(QVariant::fromValue(person), Qt::UserRole + 1);//整体存取
            Item->setText(new_name);

        }
    }

    ui.listView->setSpacing(15);
    ui.listView->setModel(m_theModel);
    ui.listView->setDragEnabled(false);

}

void Cilent::RecvJoinCrowd(QString name)
{

    QStringList theCrowsListModel;
    for (int i = 0; i < g_MyCrowdList.count(); i++)
    {

        theCrowsListModel << g_MyCrowdList[i];
    }

    m_CrowdtheModel = new QStringListModel(this);
    m_CrowdtheModel->setStringList(theCrowsListModel);
    ui.listView_2->setModel(m_CrowdtheModel);

    ui.listView_2->setEditTriggers(QAbstractItemView::NoEditTriggers);

    MReplyCorwdMessage* dlg = new MReplyCorwdMessage(name);
    SHOW_DLG(dlg)
}

void Cilent::gotoCreateCrowd()
{
    QtCreateCrowd* qCrowdDlg = new QtCreateCrowd();
    SHOW_DLG(qCrowdDlg)
}

void Cilent::AddCrowd()
{
    QAddCrowd* AddCrowd = new QAddCrowd();
   
    SHOW_DLG(AddCrowd)
}

void Cilent::GotoSaying()
{
    QSayingDlg *sayingDlg = new QSayingDlg();
    
    SHOW_DLG(sayingDlg)
}

void Cilent::RecveDeleteFriend(QString name)
{
    RecvDeleteFriendFlg* Dlg = new RecvDeleteFriendFlg(name);
    
    SHOW_DLG(Dlg)
}

void Cilent::AddFriendList(QString name)
{
    g_MyFriendList.append(name);
    /*
    QStringList theListModel;
    for (int i = 0; i < g_MyFriendList.count(); i++)
    {

        theListModel << g_MyFriendList[i];
    }
    
    
    m_theModel->setStringList(theListModel);
    */

    QStringList theListModel;
    m_theModel = new QStandardItemModel(this);
    QString str = u8"C:\\Users\\abb\\Desktop\\周末作业\\IM\\Service\\Cilent\\QT\\icon";
    for (int i = 0; i < g_MyFriendList.count(); i++)
    {

        QStandardItem* modelItem = new QStandardItem(QIcon(str + "\\Me.png"), g_MyFriendList.at(i));
        m_theModel->appendRow(modelItem);
    }


    //   m_theModel->setStringList(theListModel);
    
    
    ui.listView->setModel(m_theModel);
    ui.listView->setIconSize(QSize(36, 36));
    ui.listView->setSpacing(10);
}

void Cilent::UpdateFriendList()
{
    /*
 //   g_MyFriendList = list;
    QStringList theListModel;
    for (int i = 0; i < g_MyFriendList.count(); i++)
    {

        theListModel << g_MyFriendList[i];
    }

  //  m_theModel = new QStringListModel(this);
    m_theModel->setStringList(theListModel);
    */

    QStringList theListModel;
    m_theModel = new QStandardItemModel(this);
    QString str = u8"C:\\Users\\abb\\Desktop\\周末作业\\IM\\Service\\Cilent\\QT\\icon";
    for (int i = 0; i < g_MyFriendList.count(); i++)
    {

        QStandardItem* modelItem = new QStandardItem(QIcon(str + "\\Me.png"), g_MyFriendList.at(i));
        m_theModel->appendRow(modelItem);
    }


    //   m_theModel->setStringList(theListModel);
   
    ui.listView->setModel(m_theModel);
    ui.listView->setIconSize(QSize(36, 36));
    ui.listView->setSpacing(10);
    
}

void Cilent::gotoApplyDlg()
{
  //  MessageBoxAddFriendDlg* addFriendDlg = new MessageBoxAddFriendDlg();
    //addFriendDlg->show();
  
    SHOW_DLG(messageBoxAply)
}

void Cilent::onAddFriendTriggered()
{
    AddFriendDlg* addFriendDlg = new AddFriendDlg();

    SHOW_DLG(addFriendDlg)
}


void Cilent::gotoDelete()
{
    QString SendUserName;
    
    ToDeleteFriendDlg* deleteDlg = new ToDeleteFriendDlg();
   
    SHOW_DLG(deleteDlg)
}
void Cilent::onCrowdItemClick(const QModelIndex& index)
{
    QString SendCrowdName;
    SendCrowdName = index.data().toString();
    QCrowdChat* chatDlg = new QCrowdChat(SendCrowdName);
    
    SHOW_DLG(chatDlg)
}
void Cilent::onFriendItemClick(const QModelIndex& index)
{
    QString SendUserName;
    SendUserName = index.data().toString();
    ChatDlg* chatDlg = new ChatDlg(SendUserName);

    SHOW_DLG(chatDlg)

 
    
}
bool bFlgRecvFile = true;
void Cilent::WantFileReply(QString sendUserName, QString recvUserName, QString fileName)
{
    if(bFlgRecvFile)
    { 
        QtFileRecv* recvFileDlg= new QtFileRecv(sendUserName, fileName);
      


        SHOW_DLG(recvFileDlg)
        bFlgRecvFile = false;
    }
    else
    {
        bFlgRecvFile = true;
    }
}

void Cilent::AgreeFileReply(QString sendUserName)
{
    ui.progressBar->setVisible(true);
    static bool bflg = true;
    if (bflg)
    {
        //  write

        QFileInfo info(g_FileName);
        int filesize = info.size();//获取文件大小
        QString filename = info.fileName();//获取文件名
       
        if (g_qSendFile->open(QIODevice::ReadOnly))
        {
            int nLen = 0;
            nLen += 256;
            FILESEND fileStart;
            fileStart.id = START_SEND_FILE;
            fileStart.fileName = filename;
            fileStart.FileSize = filesize;
            fileStart.userName = sendUserName;
            fileStart.nLen = nLen;
            
            g_qSendFile->read(fileStart.bbyte, 256);


            QByteArray data;
            QDataStream out(&data, QIODevice::ReadWrite);
            out << fileStart.id << fileStart.FileSize << fileStart.nLen<<fileStart.fileName<<fileStart.userName<<fileStart.bbyte;

            g_MyCilent->m_tcpSocket->write(data);
            if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(2000))
            {
                QMessageBox::warning(this, u8"发送不成功", "ERROR");
                //this->closedTcpSocket();

                return;

            }
            _sleep(200);
            if (nLen < filesize)
            {
                while (nLen + 256 <= filesize)
                {
                    
                    FILESEND stillFileSend;
                    stillFileSend.id = STILL_SEND_FILE;
                    stillFileSend.fileName = filename;
                    stillFileSend.FileSize = filesize;
                    stillFileSend.userName = sendUserName;
                    g_qSendFile->seek(nLen);
                    g_qSendFile->read(stillFileSend.bbyte, sizeof(stillFileSend.bbyte));
                    nLen += 256;
                    stillFileSend.nLen = nLen;
                    QByteArray data;
                    QDataStream out(&data, QIODevice::ReadWrite);
                    out << stillFileSend.id << stillFileSend.FileSize << stillFileSend.nLen << stillFileSend.fileName << stillFileSend.userName << stillFileSend.bbyte;

                    g_MyCilent->m_tcpSocket->write(data);
                    if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(2000))
                    {
                        QMessageBox::warning(this, u8"发送不成功", "ERROR");
                        //this->closedTcpSocket();

                        return;

                    }
                    ui.progressBar->setValue(100 * (nLen / 256) / (filesize / 256));
                    _sleep(200);
                }
                
                FILESEND EndFileSend;
                EndFileSend.id = END_SEND_FILE;
                EndFileSend.fileName = filename;
                EndFileSend.FileSize = filesize;
                EndFileSend.userName = sendUserName;
                g_qSendFile->seek(nLen);
                g_qSendFile->read(EndFileSend.bbyte, sizeof(EndFileSend.bbyte));
                QByteArray data;
                QDataStream out(&data, QIODevice::ReadWrite);
                out << EndFileSend.id << EndFileSend.FileSize << EndFileSend.nLen << EndFileSend.fileName << EndFileSend.userName << EndFileSend.bbyte;
                nLen += 256;
                EndFileSend.nLen = nLen;
                g_MyCilent->m_tcpSocket->write(data);
                if (!g_MyCilent->m_tcpSocket->waitForBytesWritten(2000))
                {
                    QMessageBox::warning(this, u8"发送不成功", "ERROR");
                    //this->closedTcpSocket();

                    return;

                }
                _sleep(200);

                g_qSendFile->close();
            }
          
            bflg = false;
        }
        else
        {
            return ;
        }
    }
    else
    {
        bflg = true;
      
    }

    ui.progressBar->setVisible(false);
}
void Cilent::DisAgreeFileReply(QString)
{
    static bool bflg = true;
    if (bflg)
    {

    }
    else
    {

        bflg = false;
    }
    
}


void Cilent::getFileSendq(int id, int FileSize, int nLen, QString username, QString fileName, char* szBuf)
{
    //g_mutex.lock();
    //g_WaitCondition.wait(&g_mutex);
    ui.progressBar->setVisible(true);
    static int nBool = 1;

    if (nBool != nLen)
    {


        if (START_SEND_FILE == id)
        {
            if (NULL != recvFile)
            {
                recvFile = NULL;
            }

            recvFile = new QFile(fileName);
            //recvFile->setFileName(fileName);
            if (!recvFile->open(QIODevice::WriteOnly))
            {
                nBool = 0;
            }

            if (nLen >= FileSize)
            {
                recvFile->write(szBuf1, FileSize);
                recvFile->close();

            }
        }

        else if (END_SEND_FILE == id)
        {
            if (NULL != recvFile)
            {
                recvFile = NULL;
            }

            recvFile = new QFile(fileName);
            //recvFile->setFileName(fileName);
            if (!recvFile->open(QIODevice::WriteOnly))
            {
                nBool = 0;
            }

            recvFile->write(szBuf1, 256);
            recvFile->seek(256);

            for (int i = 0; i < StillList.count(); i++)
            {
                char SZtill[260];
                strcpy_s(SZtill, StillList.at(i).toLocal8Bit().constData());
                //recvFile->seek(256);
                recvFile->write(SZtill, 256);
                recvFile->seek(256 * (i + 2));

                ui.progressBar->setValue(100 *(i/StillList.count()));

            }

         //   recvFile->write(szEndBuf, (FileSize % 256));
            ui.progressBar->setValue(100 );
            recvFile->close();
            nBool = 0;
        }

    }
}

void Cilent::ToDeleteFriend(QString userName)
{
    for (int i = 0; i < g_MyFriendList.count(); i++)
    {
        if (userName == g_MyFriendList.at(i).data())
        {
            g_MyFriendList.removeAt(i);
        }
    }
    UpdateFriendList();
}