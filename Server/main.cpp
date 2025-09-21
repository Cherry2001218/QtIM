#include <QtCore/QCoreApplication>
#include "QtClass.h"
#include "head.h"

 MySql mySqlSloution;
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    if (!mySqlSloution.OnCreateSql())
    {
        qDebug()<<(u8"数据库打开错误！");
        return -1;
    }
    MyTcpSever* myTcpServer = new MyTcpSever();
    myTcpServer->startSeverListen("5051");
    return a.exec();
}
