/********************************************************************************
** Form generated from reading UI file 'AddFriendDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDFRIENDDLG_H
#define UI_ADDFRIENDDLG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_AddFriendDlgClass
{
public:
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_5;
    QLabel *label;
    QLineEdit *lineEdit;
    QSpacerItem *horizontalSpacer_4;
    QPushButton *SearchBtn;
    QSpacerItem *horizontalSpacer_6;
    QVBoxLayout *verticalLayout;
    QLabel *UIDLanel;
    QLabel *nameLanel;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *OkBtn;
    QSpacerItem *horizontalSpacer;
    QPushButton *CancelBtn;
    QSpacerItem *horizontalSpacer_3;

    void setupUi(QDialog *AddFriendDlgClass)
    {
        if (AddFriendDlgClass->objectName().isEmpty())
            AddFriendDlgClass->setObjectName(QString::fromUtf8("AddFriendDlgClass"));
        AddFriendDlgClass->resize(601, 784);
        AddFriendDlgClass->setStyleSheet(QString::fromUtf8("QDialog#AddFriendDlgClass\n"
"{\n"
"background-image: url(:/Cilent/QT/icon/BackGround_4.jpg);\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(AddFriendDlgClass);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalSpacer = new QSpacerItem(20, 60, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_2->addItem(verticalSpacer);

        label_2 = new QLabel(AddFriendDlgClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setStyleSheet(QString::fromUtf8("image: url(:/\346\226\260\345\211\215\347\274\200/QT/MUICon/Friend.png);"));

        verticalLayout_2->addWidget(label_2);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_5);

        label = new QLabel(AddFriendDlgClass);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_2->addWidget(label);

        lineEdit = new QLineEdit(AddFriendDlgClass);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));

        horizontalLayout_2->addWidget(lineEdit);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);

        SearchBtn = new QPushButton(AddFriendDlgClass);
        SearchBtn->setObjectName(QString::fromUtf8("SearchBtn"));

        horizontalLayout_2->addWidget(SearchBtn);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_6);


        verticalLayout_2->addLayout(horizontalLayout_2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        UIDLanel = new QLabel(AddFriendDlgClass);
        UIDLanel->setObjectName(QString::fromUtf8("UIDLanel"));
        UIDLanel->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(UIDLanel);

        nameLanel = new QLabel(AddFriendDlgClass);
        nameLanel->setObjectName(QString::fromUtf8("nameLanel"));
        nameLanel->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(nameLanel);


        verticalLayout_2->addLayout(verticalLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        OkBtn = new QPushButton(AddFriendDlgClass);
        OkBtn->setObjectName(QString::fromUtf8("OkBtn"));

        horizontalLayout->addWidget(OkBtn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        CancelBtn = new QPushButton(AddFriendDlgClass);
        CancelBtn->setObjectName(QString::fromUtf8("CancelBtn"));
        CancelBtn->setStyleSheet(QString::fromUtf8("#pushButton_send:hover\n"
"{\n"
"	border-style:none;\n"
"	font: 12pt \"\345\215\216\346\226\207\351\232\266\344\271\246\";\n"
"color: rgba(0, 0, 0, 1);\n"
"	\n"
"}\n"
"#pushButton_send:!hover\n"
"{\n"
"	border-style:none;\n"
"	font: 12pt \"\345\215\216\346\226\207\351\232\266\344\271\246\";\n"
"	color: rgba(0, 0, 0, 0);\n"
"image: url(:/Cilent/QT/icon/Logout.png);\n"
"}\n"
"\n"
""));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Cilent/QT/icon/Back.png"), QSize(), QIcon::Normal, QIcon::Off);
        icon.addFile(QString::fromUtf8(":/Cilent/QT/icon/Back.png"), QSize(), QIcon::Disabled, QIcon::Off);
        CancelBtn->setIcon(icon);
        CancelBtn->setIconSize(QSize(40, 20));

        horizontalLayout->addWidget(CancelBtn);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout_2->addLayout(horizontalLayout);


        retranslateUi(AddFriendDlgClass);

        QMetaObject::connectSlotsByName(AddFriendDlgClass);
    } // setupUi

    void retranslateUi(QDialog *AddFriendDlgClass)
    {
        AddFriendDlgClass->setWindowTitle(QCoreApplication::translate("AddFriendDlgClass", "AddFriendDlg", nullptr));
        label_2->setText(QString());
        label->setText(QCoreApplication::translate("AddFriendDlgClass", "\346\220\234\347\264\242\345\245\275\345\217\213", nullptr));
        SearchBtn->setText(QCoreApplication::translate("AddFriendDlgClass", "\346\220\234\347\264\242", nullptr));
        UIDLanel->setText(QString());
        nameLanel->setText(QString());
        OkBtn->setText(QCoreApplication::translate("AddFriendDlgClass", "\347\241\256\345\256\232", nullptr));
        CancelBtn->setText(QCoreApplication::translate("AddFriendDlgClass", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AddFriendDlgClass: public Ui_AddFriendDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDFRIENDDLG_H
