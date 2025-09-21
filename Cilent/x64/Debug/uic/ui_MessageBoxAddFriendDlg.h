/********************************************************************************
** Form generated from reading UI file 'MessageBoxAddFriendDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MESSAGEBOXADDFRIENDDLG_H
#define UI_MESSAGEBOXADDFRIENDDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_MessageBoxAddFriendDlgClass
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_4;
    QLabel *label;
    QSpacerItem *horizontalSpacer_5;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *AgreeBtn;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *DisAgreeBtn;
    QSpacerItem *horizontalSpacer_3;

    void setupUi(QDialog *MessageBoxAddFriendDlgClass)
    {
        if (MessageBoxAddFriendDlgClass->objectName().isEmpty())
            MessageBoxAddFriendDlgClass->setObjectName(QString::fromUtf8("MessageBoxAddFriendDlgClass"));
        MessageBoxAddFriendDlgClass->resize(600, 400);
        MessageBoxAddFriendDlgClass->setStyleSheet(QString::fromUtf8("QDialog#MessageBoxAddFriendDlgClass\n"
"{background-image: url(:/Cilent/QT/icon/Background_2.jpg);\n"
"}"));
        verticalLayout = new QVBoxLayout(MessageBoxAddFriendDlgClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);

        label = new QLabel(MessageBoxAddFriendDlgClass);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setPointSize(18);
        label->setFont(font);

        horizontalLayout_2->addWidget(label);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_5);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        AgreeBtn = new QPushButton(MessageBoxAddFriendDlgClass);
        AgreeBtn->setObjectName(QString::fromUtf8("AgreeBtn"));

        horizontalLayout->addWidget(AgreeBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        DisAgreeBtn = new QPushButton(MessageBoxAddFriendDlgClass);
        DisAgreeBtn->setObjectName(QString::fromUtf8("DisAgreeBtn"));

        horizontalLayout->addWidget(DisAgreeBtn);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(MessageBoxAddFriendDlgClass);

        QMetaObject::connectSlotsByName(MessageBoxAddFriendDlgClass);
    } // setupUi

    void retranslateUi(QDialog *MessageBoxAddFriendDlgClass)
    {
        MessageBoxAddFriendDlgClass->setWindowTitle(QCoreApplication::translate("MessageBoxAddFriendDlgClass", "MessageBoxAddFriendDlg", nullptr));
        label->setText(QCoreApplication::translate("MessageBoxAddFriendDlgClass", "XXX:\350\257\267\346\261\202\346\210\220\344\270\272\344\275\240\347\232\204\345\245\275\345\217\213\345\221\242", nullptr));
        AgreeBtn->setText(QCoreApplication::translate("MessageBoxAddFriendDlgClass", "\345\220\214\346\204\217", nullptr));
        DisAgreeBtn->setText(QCoreApplication::translate("MessageBoxAddFriendDlgClass", "\344\270\215\345\220\214\346\204\217", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MessageBoxAddFriendDlgClass: public Ui_MessageBoxAddFriendDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MESSAGEBOXADDFRIENDDLG_H
