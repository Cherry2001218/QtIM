/********************************************************************************
** Form generated from reading UI file 'ToDeleteFriendDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TODELETEFRIENDDLG_H
#define UI_TODELETEFRIENDDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ToDeleteFriendDlgClass
{
public:
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_6;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer_4;
    QLineEdit *lineEdit;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *SearchBtn;
    QSpacerItem *horizontalSpacer_7;
    QLabel *label;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *OkBtn;
    QSpacerItem *horizontalSpacer;
    QPushButton *CancelBtn;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QMainWindow *ToDeleteFriendDlgClass)
    {
        if (ToDeleteFriendDlgClass->objectName().isEmpty())
            ToDeleteFriendDlgClass->setObjectName(QString::fromUtf8("ToDeleteFriendDlgClass"));
        ToDeleteFriendDlgClass->resize(764, 462);
        ToDeleteFriendDlgClass->setStyleSheet(QString::fromUtf8(""));
        centralWidget = new QWidget(ToDeleteFriendDlgClass);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        centralWidget->setStyleSheet(QString::fromUtf8("QWidget#centralWidget\n"
"{\n"
"\n"
"background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(93, 155, 170, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout = new QVBoxLayout(centralWidget);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_6);

        label_2 = new QLabel(centralWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_2->addWidget(label_2);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);

        lineEdit = new QLineEdit(centralWidget);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(lineEdit);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_5);

        SearchBtn = new QPushButton(centralWidget);
        SearchBtn->setObjectName(QString::fromUtf8("SearchBtn"));
        SearchBtn->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(SearchBtn);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_7);


        verticalLayout->addLayout(horizontalLayout_2);

        label = new QLabel(centralWidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("font: 16pt \"Agency FB\";"));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        OkBtn = new QPushButton(centralWidget);
        OkBtn->setObjectName(QString::fromUtf8("OkBtn"));
        OkBtn->setMinimumSize(QSize(20, 20));
        OkBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/SlectFile.png);"));

        horizontalLayout->addWidget(OkBtn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        CancelBtn = new QPushButton(centralWidget);
        CancelBtn->setObjectName(QString::fromUtf8("CancelBtn"));
        CancelBtn->setMinimumSize(QSize(20, 20));
        CancelBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/Back_purple.png);"));

        horizontalLayout->addWidget(CancelBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout);

        ToDeleteFriendDlgClass->setCentralWidget(centralWidget);

        retranslateUi(ToDeleteFriendDlgClass);

        QMetaObject::connectSlotsByName(ToDeleteFriendDlgClass);
    } // setupUi

    void retranslateUi(QMainWindow *ToDeleteFriendDlgClass)
    {
        ToDeleteFriendDlgClass->setWindowTitle(QCoreApplication::translate("ToDeleteFriendDlgClass", "ToDeleteFriendDlg", nullptr));
        label_2->setText(QCoreApplication::translate("ToDeleteFriendDlgClass", "\346\220\234\347\264\242\345\245\275\345\217\213", nullptr));
        SearchBtn->setText(QCoreApplication::translate("ToDeleteFriendDlgClass", "\346\220\234\347\264\242", nullptr));
        label->setText(QCoreApplication::translate("ToDeleteFriendDlgClass", "\350\257\267\351\227\256\346\202\250\347\234\237\347\232\204\350\246\201\345\210\240\351\231\244\346\202\250\347\232\204\345\245\275\345\217\213\357\274\232XXX\345\220\227", nullptr));
        OkBtn->setText(QString());
        CancelBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ToDeleteFriendDlgClass: public Ui_ToDeleteFriendDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TODELETEFRIENDDLG_H
