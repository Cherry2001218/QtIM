/********************************************************************************
** Form generated from reading UI file 'QtFileSend.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QTFILESEND_H
#define UI_QTFILESEND_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QtFileSendClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLabel *RecvFileTxt;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *OpenFileDlgBtn;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *FileSendBtn;
    QSpacerItem *horizontalSpacer_3;

    void setupUi(QDialog *QtFileSendClass)
    {
        if (QtFileSendClass->objectName().isEmpty())
            QtFileSendClass->setObjectName(QString::fromUtf8("QtFileSendClass"));
        QtFileSendClass->resize(651, 536);
        QtFileSendClass->setStyleSheet(QString::fromUtf8("QDialog#QtFileSendClass\n"
"{\n"
"background-image: url(:/Cilent/QT/icon/Background_3.jpg);\n"
"}"));
        verticalLayout = new QVBoxLayout(QtFileSendClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(QtFileSendClass);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\351\232\266\344\271\246"));
        font.setPointSize(48);
        font.setUnderline(true);
        label->setFont(font);
        label->setLayoutDirection(Qt::LeftToRight);
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);

        RecvFileTxt = new QLabel(QtFileSendClass);
        RecvFileTxt->setObjectName(QString::fromUtf8("RecvFileTxt"));
        RecvFileTxt->setContextMenuPolicy(Qt::NoContextMenu);
        RecvFileTxt->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(RecvFileTxt);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        OpenFileDlgBtn = new QPushButton(QtFileSendClass);
        OpenFileDlgBtn->setObjectName(QString::fromUtf8("OpenFileDlgBtn"));
        OpenFileDlgBtn->setMinimumSize(QSize(40, 40));
        OpenFileDlgBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/SendFile_blue.png);"));

        horizontalLayout->addWidget(OpenFileDlgBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        FileSendBtn = new QPushButton(QtFileSendClass);
        FileSendBtn->setObjectName(QString::fromUtf8("FileSendBtn"));
        FileSendBtn->setMinimumSize(QSize(40, 40));
        FileSendBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Cilent/QT/icon/SendFile.png);"));

        horizontalLayout->addWidget(FileSendBtn);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(QtFileSendClass);

        QMetaObject::connectSlotsByName(QtFileSendClass);
    } // setupUi

    void retranslateUi(QDialog *QtFileSendClass)
    {
        QtFileSendClass->setWindowTitle(QCoreApplication::translate("QtFileSendClass", "QtFileSend", nullptr));
        label->setText(QCoreApplication::translate("QtFileSendClass", "\345\217\221\351\200\201\346\226\207\344\273\266", nullptr));
        RecvFileTxt->setText(QCoreApplication::translate("QtFileSendClass", ".txt\345\217\221\351\200\201\357\274\201", nullptr));
        OpenFileDlgBtn->setText(QString());
        FileSendBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class QtFileSendClass: public Ui_QtFileSendClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QTFILESEND_H
