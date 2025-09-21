/********************************************************************************
** Form generated from reading UI file 'MImgSend.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MIMGSEND_H
#define UI_MIMGSEND_H

#include <MyLabel.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_MImgSendClass
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_2;
    MyLabel *label;
    QSpacerItem *horizontalSpacer;
    QProgressBar *progressBar;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_4;
    QPushButton *SendBtn;
    QSpacerItem *horizontalSpacer_6;
    QPushButton *CamaraBtn;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *CancelBtn;
    QSpacerItem *horizontalSpacer_5;

    void setupUi(QDialog *MImgSendClass)
    {
        if (MImgSendClass->objectName().isEmpty())
            MImgSendClass->setObjectName(QString::fromUtf8("MImgSendClass"));
        MImgSendClass->resize(967, 844);
        MImgSendClass->setStyleSheet(QString::fromUtf8("QDialog#MImgSendClass\n"
"{\n"
"	border-image: url(:/Cilent/QT/icon/Background_2.jpg);\n"
"}"));
        verticalLayout = new QVBoxLayout(MImgSendClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        label = new MyLabel(MImgSendClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(400, 400));
        label->setMaximumSize(QSize(450, 450));
        label->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(label);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        progressBar = new QProgressBar(MImgSendClass);
        progressBar->setObjectName(QString::fromUtf8("progressBar"));
        progressBar->setValue(24);

        verticalLayout->addWidget(progressBar);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);

        SendBtn = new QPushButton(MImgSendClass);
        SendBtn->setObjectName(QString::fromUtf8("SendBtn"));

        horizontalLayout_2->addWidget(SendBtn);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_6);

        CamaraBtn = new QPushButton(MImgSendClass);
        CamaraBtn->setObjectName(QString::fromUtf8("CamaraBtn"));

        horizontalLayout_2->addWidget(CamaraBtn);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);

        CancelBtn = new QPushButton(MImgSendClass);
        CancelBtn->setObjectName(QString::fromUtf8("CancelBtn"));

        horizontalLayout_2->addWidget(CancelBtn);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_5);


        verticalLayout->addLayout(horizontalLayout_2);


        retranslateUi(MImgSendClass);

        QMetaObject::connectSlotsByName(MImgSendClass);
    } // setupUi

    void retranslateUi(QDialog *MImgSendClass)
    {
        MImgSendClass->setWindowTitle(QCoreApplication::translate("MImgSendClass", "MImgSend", nullptr));
        label->setText(QString());
        SendBtn->setText(QCoreApplication::translate("MImgSendClass", "\345\217\221\351\200\201", nullptr));
        CamaraBtn->setText(QCoreApplication::translate("MImgSendClass", "\346\211\223\345\274\200\347\233\270\346\234\272", nullptr));
        CancelBtn->setText(QCoreApplication::translate("MImgSendClass", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MImgSendClass: public Ui_MImgSendClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MIMGSEND_H
