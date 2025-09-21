/********************************************************************************
** Form generated from reading UI file 'RecvDeleteFriendFlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RECVDELETEFRIENDFLG_H
#define UI_RECVDELETEFRIENDFLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RecvDeleteFriendFlgClass
{
public:
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label;

    void setupUi(QMainWindow *RecvDeleteFriendFlgClass)
    {
        if (RecvDeleteFriendFlgClass->objectName().isEmpty())
            RecvDeleteFriendFlgClass->setObjectName(QString::fromUtf8("RecvDeleteFriendFlgClass"));
        RecvDeleteFriendFlgClass->resize(497, 372);
        RecvDeleteFriendFlgClass->setStyleSheet(QString::fromUtf8("QMainWindow#RecvDeleteFriendFlgClass\n"
"{\n"
"background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(35, 57, 111, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        centralWidget = new QWidget(RecvDeleteFriendFlgClass);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        centralWidget->setStyleSheet(QString::fromUtf8("QWidget#centralWidget\n"
"{\n"
"background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(35, 57, 111, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout = new QVBoxLayout(centralWidget);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(centralWidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("font: 16pt \"\346\245\267\344\275\223\";"));

        verticalLayout->addWidget(label);

        RecvDeleteFriendFlgClass->setCentralWidget(centralWidget);

        retranslateUi(RecvDeleteFriendFlgClass);

        QMetaObject::connectSlotsByName(RecvDeleteFriendFlgClass);
    } // setupUi

    void retranslateUi(QMainWindow *RecvDeleteFriendFlgClass)
    {
        RecvDeleteFriendFlgClass->setWindowTitle(QCoreApplication::translate("RecvDeleteFriendFlgClass", "RecvDeleteFriendFlg", nullptr));
        label->setText(QCoreApplication::translate("RecvDeleteFriendFlgClass", "XXX\345\210\240\351\231\244\344\272\206\344\275\240\357\274\201\357\274\201\357\274\201\357\274\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RecvDeleteFriendFlgClass: public Ui_RecvDeleteFriendFlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECVDELETEFRIENDFLG_H
