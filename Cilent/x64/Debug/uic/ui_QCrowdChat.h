/********************************************************************************
** Form generated from reading UI file 'QCrowdChat.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QCROWDCHAT_H
#define UI_QCROWDCHAT_H

#include <MyLabel.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QCrowdChatClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QHBoxLayout *horizontalLayout;
    QTextBrowser *ChatTxt;
    MyLabel *label_2;
    QHBoxLayout *horizontalLayout_2;
    QTextEdit *textEdit;
    QListView *listView;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *sendBtn;
    QSpacerItem *horizontalSpacer;

    void setupUi(QDialog *QCrowdChatClass)
    {
        if (QCrowdChatClass->objectName().isEmpty())
            QCrowdChatClass->setObjectName(QString::fromUtf8("QCrowdChatClass"));
        QCrowdChatClass->resize(825, 710);
        QCrowdChatClass->setStyleSheet(QString::fromUtf8("QDialog#QCrowdChatClass\n"
"{\n"
"background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(93, 155, 170, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout = new QVBoxLayout(QCrowdChatClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(QCrowdChatClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("font: 22pt \"Agency FB\";"));

        verticalLayout->addWidget(label);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(-1, -1, 25, -1);
        ChatTxt = new QTextBrowser(QCrowdChatClass);
        ChatTxt->setObjectName(QString::fromUtf8("ChatTxt"));
        ChatTxt->setMinimumSize(QSize(600, 350));
        ChatTxt->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(ChatTxt);

        label_2 = new MyLabel(QCrowdChatClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(175, 350));
        label_2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(label_2);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(-1, -1, 25, -1);
        textEdit = new QTextEdit(QCrowdChatClass);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setMinimumSize(QSize(600, 150));
        textEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(textEdit);

        listView = new QListView(QCrowdChatClass);
        listView->setObjectName(QString::fromUtf8("listView"));
        listView->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(listView);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        sendBtn = new QPushButton(QCrowdChatClass);
        sendBtn->setObjectName(QString::fromUtf8("sendBtn"));
        sendBtn->setMinimumSize(QSize(61, 50));
        sendBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/Chat.png);\n"
""));

        horizontalLayout_3->addWidget(sendBtn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout_3);


        retranslateUi(QCrowdChatClass);

        QMetaObject::connectSlotsByName(QCrowdChatClass);
    } // setupUi

    void retranslateUi(QDialog *QCrowdChatClass)
    {
        QCrowdChatClass->setWindowTitle(QCoreApplication::translate("QCrowdChatClass", "QCrowdChat", nullptr));
        label->setText(QString());
        label_2->setText(QString());
        sendBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class QCrowdChatClass: public Ui_QCrowdChatClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QCROWDCHAT_H
