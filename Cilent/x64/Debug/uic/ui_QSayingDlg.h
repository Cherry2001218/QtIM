/********************************************************************************
** Form generated from reading UI file 'QSayingDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QSAYINGDLG_H
#define UI_QSAYINGDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QSayingDlgClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QListView *listView;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton;

    void setupUi(QDialog *QSayingDlgClass)
    {
        if (QSayingDlgClass->objectName().isEmpty())
            QSayingDlgClass->setObjectName(QString::fromUtf8("QSayingDlgClass"));
        QSayingDlgClass->resize(555, 686);
        QSayingDlgClass->setStyleSheet(QString::fromUtf8("QDialog#QSayingDlgClass\n"
"{\n"
"background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(77, 127, 124, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout = new QVBoxLayout(QSayingDlgClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(QSayingDlgClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(0, 36));

        verticalLayout->addWidget(label);

        listView = new QListView(QSayingDlgClass);
        listView->setObjectName(QString::fromUtf8("listView"));
        listView->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        verticalLayout->addWidget(listView);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        pushButton = new QPushButton(QSayingDlgClass);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setStyleSheet(QString::fromUtf8("background-color: qradialgradient(spread:pad, cx:0.525279, cy:0.511, radius:0.5, fx:0.823403, fy:0.773, stop:0 rgba(58, 117, 78, 255), stop:1 rgba(255, 255, 255, 255));"));

        horizontalLayout->addWidget(pushButton);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(QSayingDlgClass);

        QMetaObject::connectSlotsByName(QSayingDlgClass);
    } // setupUi

    void retranslateUi(QDialog *QSayingDlgClass)
    {
        QSayingDlgClass->setWindowTitle(QCoreApplication::translate("QSayingDlgClass", "QSayingDlg", nullptr));
        label->setText(QCoreApplication::translate("QSayingDlgClass", "TextLabel", nullptr));
        pushButton->setText(QCoreApplication::translate("QSayingDlgClass", "\345\217\221\350\241\250\350\257\264\350\257\264", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QSayingDlgClass: public Ui_QSayingDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QSAYINGDLG_H
