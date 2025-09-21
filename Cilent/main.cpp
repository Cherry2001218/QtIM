#include "Cilent.h"
#include <QtWidgets/QApplication>
#include "QLoginDlg.h"
#include "head.h"
MTcpSocket* g_MyCilent;
//
QList<QString> g_MyFriendList;
QList<QString> g_MyCrowdList;

int main(int argc, char *argv[])
{
    g_MyCilent = new MTcpSocket();
    QApplication a(argc, argv);
  
     QLoginDlg LoginDlg;
     //LoginDlg.setFixedSize(570, 375);
     LoginDlg.show();

    return a.exec();
}
