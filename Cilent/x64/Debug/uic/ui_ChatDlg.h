/********************************************************************************
** Form generated from reading UI file 'ChatDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATDLG_H
#define UI_CHATDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_ChatDlgClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer_7;
    QPushButton *AddFriendBtn;
    QSpacerItem *horizontalSpacer_9;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_4;
    QTextBrowser *textBrowser;
    QSpacerItem *horizontalSpacer_6;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *FileSendBtn;
    QPushButton *PicSend;
    QSpacerItem *horizontalSpacer_5;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QTextEdit *textEdit;
    QPushButton *sendBtn;
    QSpacerItem *horizontalSpacer_3;

    void setupUi(QDialog *ChatDlgClass)
    {
        if (ChatDlgClass->objectName().isEmpty())
            ChatDlgClass->setObjectName(QString::fromUtf8("ChatDlgClass"));
        ChatDlgClass->resize(811, 731);
        ChatDlgClass->setMinimumSize(QSize(0, 0));
        ChatDlgClass->setStyleSheet(QString::fromUtf8("QDialog#ChatDlgClass\n"
"{\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(39, 45, 105, 255), stop:1 rgba(255, 255, 255, 255));\n"
"\n"
"}"));
        verticalLayout = new QVBoxLayout(ChatDlgClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(ChatDlgClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(0, 35));
        label->setStyleSheet(QString::fromUtf8("font: 28pt \"Agency FB\";"));

        verticalLayout->addWidget(label);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label_2 = new QLabel(ChatDlgClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_4->addWidget(label_2);

        horizontalSpacer_7 = new QSpacerItem(20, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_7);

        AddFriendBtn = new QPushButton(ChatDlgClass);
        AddFriendBtn->setObjectName(QString::fromUtf8("AddFriendBtn"));

        horizontalLayout_4->addWidget(AddFriendBtn);

        horizontalSpacer_9 = new QSpacerItem(20, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_9);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);

        textBrowser = new QTextBrowser(ChatDlgClass);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));
        textBrowser->setMinimumSize(QSize(640, 480));
        textBrowser->setStyleSheet(QString::fromUtf8("\n"
"background-color: rgb(255, 255, 255);"));

        horizontalLayout_3->addWidget(textBrowser);

        horizontalSpacer_6 = new QSpacerItem(20, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_6);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        FileSendBtn = new QPushButton(ChatDlgClass);
        FileSendBtn->setObjectName(QString::fromUtf8("FileSendBtn"));
        FileSendBtn->setMinimumSize(QSize(51, 51));
        FileSendBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/File.png);\n"
""));

        horizontalLayout_2->addWidget(FileSendBtn);

        PicSend = new QPushButton(ChatDlgClass);
        PicSend->setObjectName(QString::fromUtf8("PicSend"));
        PicSend->setMinimumSize(QSize(50, 50));
        PicSend->setMaximumSize(QSize(50, 50));
        PicSend->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/Send.png);"));

        horizontalLayout_2->addWidget(PicSend);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_5);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        textEdit = new QTextEdit(ChatDlgClass);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setMinimumSize(QSize(640, 87));
        textEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(textEdit);

        sendBtn = new QPushButton(ChatDlgClass);
        sendBtn->setObjectName(QString::fromUtf8("sendBtn"));
        sendBtn->setMinimumSize(QSize(93, 81));
        sendBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/toRight.png);"));

        horizontalLayout->addWidget(sendBtn);

        horizontalSpacer_3 = new QSpacerItem(20, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(ChatDlgClass);

        QMetaObject::connectSlotsByName(ChatDlgClass);
    } // setupUi

    void retranslateUi(QDialog *ChatDlgClass)
    {
        ChatDlgClass->setWindowTitle(QCoreApplication::translate("ChatDlgClass", "ChatDlg", nullptr));
        label->setText(QString());
        label_2->setText(QCoreApplication::translate("ChatDlgClass", "\344\275\240\344\273\254\350\277\230\344\270\215\346\230\257\345\245\275\345\217\213\357\274\214\345\226\234\346\254\242\345\257\271\346\226\271\345\260\261\345\212\240\345\257\271\346\226\271\345\245\275\345\217\213\345\220\247\357\274\201==", nullptr));
        AddFriendBtn->setText(QCoreApplication::translate("ChatDlgClass", "\345\242\236\345\212\240\345\245\275\345\217\213", nullptr));
        FileSendBtn->setText(QString());
        PicSend->setText(QString());
        sendBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ChatDlgClass: public Ui_ChatDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATDLG_H
