/********************************************************************************
** Form generated from reading UI file 'UserDetailDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_USERDETAILDLG_H
#define UI_USERDETAILDLG_H

#include <MyLabel.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>

QT_BEGIN_NAMESPACE

class Ui_UserDetailDlgClass
{
public:
    QGridLayout *gridLayout;
    QLabel *label_4;
    MyLabel *label_7;
    QLabel *label;
    QSpacerItem *horizontalSpacer;
    MyLabel *UIDLabel;
    QLabel *label_2;
    MyLabel *UNameLabel;
    QLabel *label_3;
    MyLabel *PasswordLabel;
    QPushButton *UpdateBtn;
    QPushButton *CancelBtn;

    void setupUi(QDialog *UserDetailDlgClass)
    {
        if (UserDetailDlgClass->objectName().isEmpty())
            UserDetailDlgClass->setObjectName(QString::fromUtf8("UserDetailDlgClass"));
        UserDetailDlgClass->resize(738, 840);
        UserDetailDlgClass->setStyleSheet(QString::fromUtf8("QDialog#UserDetailDlgClass\n"
"\n"
"	{/*border-image: url(:/Cilent/QT/icon/Background_1.jpg);\n"
"*/\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:0.963, y2:0.972, stop:0.242105 rgba(118, 176, 153, 255), stop:0.647368 rgba(255, 255, 255, 255));\n"
"\n"
"}"));
        gridLayout = new QGridLayout(UserDetailDlgClass);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label_4 = new QLabel(UserDetailDlgClass);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMinimumSize(QSize(0, 50));
        label_4->setMaximumSize(QSize(16777215, 50));

        gridLayout->addWidget(label_4, 0, 1, 1, 1);

        label_7 = new MyLabel(UserDetailDlgClass);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setMinimumSize(QSize(100, 100));
        label_7->setMaximumSize(QSize(100, 100));
        label_7->setStyleSheet(QString::fromUtf8("/*border-image: url(:/new/prefix1/QT/MUICon/drop.png);*/"));

        gridLayout->addWidget(label_7, 1, 1, 1, 1);

        label = new QLabel(UserDetailDlgClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("font: 75 18pt \"Agency FB\";\n"
"text-decoration: underline;"));

        gridLayout->addWidget(label, 2, 0, 1, 1);

        horizontalSpacer = new QSpacerItem(20, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 2, 2, 1, 1);

        UIDLabel = new MyLabel(UserDetailDlgClass);
        UIDLabel->setObjectName(QString::fromUtf8("UIDLabel"));
        UIDLabel->setStyleSheet(QString::fromUtf8("font: 75 18pt \"Agency FB\";\n"
"text-decoration: underline;"));

        gridLayout->addWidget(UIDLabel, 2, 3, 1, 1);

        label_2 = new QLabel(UserDetailDlgClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setStyleSheet(QString::fromUtf8("font: 75 18pt \"Agency FB\";\n"
"text-decoration: underline;"));

        gridLayout->addWidget(label_2, 3, 0, 1, 1);

        UNameLabel = new MyLabel(UserDetailDlgClass);
        UNameLabel->setObjectName(QString::fromUtf8("UNameLabel"));
        UNameLabel->setStyleSheet(QString::fromUtf8("font: 75 18pt \"Agency FB\";\n"
"text-decoration: underline;"));

        gridLayout->addWidget(UNameLabel, 3, 3, 1, 1);

        label_3 = new QLabel(UserDetailDlgClass);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setStyleSheet(QString::fromUtf8("font: 75 18pt \"Agency FB\";\n"
"text-decoration: underline;"));

        gridLayout->addWidget(label_3, 4, 0, 1, 1);

        PasswordLabel = new MyLabel(UserDetailDlgClass);
        PasswordLabel->setObjectName(QString::fromUtf8("PasswordLabel"));
        PasswordLabel->setStyleSheet(QString::fromUtf8("font: 75 18pt \"Agency FB\";\n"
"text-decoration: underline;"));

        gridLayout->addWidget(PasswordLabel, 4, 3, 1, 1);

        UpdateBtn = new QPushButton(UserDetailDlgClass);
        UpdateBtn->setObjectName(QString::fromUtf8("UpdateBtn"));

        gridLayout->addWidget(UpdateBtn, 5, 0, 1, 1);

        CancelBtn = new QPushButton(UserDetailDlgClass);
        CancelBtn->setObjectName(QString::fromUtf8("CancelBtn"));

        gridLayout->addWidget(CancelBtn, 5, 3, 1, 1);


        retranslateUi(UserDetailDlgClass);

        QMetaObject::connectSlotsByName(UserDetailDlgClass);
    } // setupUi

    void retranslateUi(QDialog *UserDetailDlgClass)
    {
        UserDetailDlgClass->setWindowTitle(QCoreApplication::translate("UserDetailDlgClass", "UserDetailDlg", nullptr));
        label_4->setText(QString());
        label_7->setText(QString());
        label->setText(QCoreApplication::translate("UserDetailDlgClass", "UID", nullptr));
        UIDLabel->setText(QString());
        label_2->setText(QCoreApplication::translate("UserDetailDlgClass", "Name", nullptr));
        UNameLabel->setText(QString());
        label_3->setText(QCoreApplication::translate("UserDetailDlgClass", "Password", nullptr));
        PasswordLabel->setText(QString());
        UpdateBtn->setText(QCoreApplication::translate("UserDetailDlgClass", "\346\233\264\346\226\260", nullptr));
        CancelBtn->setText(QCoreApplication::translate("UserDetailDlgClass", "\345\210\240\351\231\244\350\264\246\345\217\267", nullptr));
    } // retranslateUi

};

namespace Ui {
    class UserDetailDlgClass: public Ui_UserDetailDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_USERDETAILDLG_H
