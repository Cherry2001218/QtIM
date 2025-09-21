/********************************************************************************
** Form generated from reading UI file 'QAddSaying.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QADDSAYING_H
#define UI_QADDSAYING_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QAddSayingClass
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QTextEdit *textEdit;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *OKBtn;
    QSpacerItem *horizontalSpacer;
    QPushButton *CancelBtn;
    QSpacerItem *horizontalSpacer_6;

    void setupUi(QDialog *QAddSayingClass)
    {
        if (QAddSayingClass->objectName().isEmpty())
            QAddSayingClass->setObjectName(QString::fromUtf8("QAddSayingClass"));
        QAddSayingClass->resize(656, 498);
        QAddSayingClass->setStyleSheet(QString::fromUtf8("QDialog#QAddSayingClass\n"
"{background-color: qradialgradient(spread:pad, cx:0.525279, cy:0.511, radius:0.5, fx:0.823403, fy:0.773, stop:0 rgba(58, 117, 78, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout = new QVBoxLayout(QAddSayingClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(-1, 50, -1, -1);
        label = new QLabel(QAddSayingClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"font: 16pt \"Agency FB\";"));

        horizontalLayout_3->addWidget(label);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        textEdit = new QTextEdit(QAddSayingClass);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setMinimumSize(QSize(351, 221));
        textEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(textEdit);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_5);

        OKBtn = new QPushButton(QAddSayingClass);
        OKBtn->setObjectName(QString::fromUtf8("OKBtn"));
        OKBtn->setMinimumSize(QSize(50, 50));
        OKBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/AddAccount.png);"));

        horizontalLayout->addWidget(OKBtn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        CancelBtn = new QPushButton(QAddSayingClass);
        CancelBtn->setObjectName(QString::fromUtf8("CancelBtn"));
        CancelBtn->setMinimumSize(QSize(50, 50));
        CancelBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/Back.png);"));

        horizontalLayout->addWidget(CancelBtn);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_6);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(QAddSayingClass);

        QMetaObject::connectSlotsByName(QAddSayingClass);
    } // setupUi

    void retranslateUi(QDialog *QAddSayingClass)
    {
        QAddSayingClass->setWindowTitle(QCoreApplication::translate("QAddSayingClass", "QAddSaying", nullptr));
        label->setText(QCoreApplication::translate("QAddSayingClass", "\345\217\221\350\241\250Saying", nullptr));
        OKBtn->setText(QString());
        CancelBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class QAddSayingClass: public Ui_QAddSayingClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QADDSAYING_H
