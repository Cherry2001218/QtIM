/********************************************************************************
** Form generated from reading UI file 'CrowdDetailDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CROWDDETAILDLG_H
#define UI_CROWDDETAILDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_CrowdDetailDlgClass
{
public:
    QVBoxLayout *verticalLayout;
    QFormLayout *formLayout;
    QLabel *label;
    QSpacerItem *verticalSpacer;
    QLabel *label_2;
    QSpacerItem *verticalSpacer_2;
    QSpacerItem *verticalSpacer_3;
    QLabel *label_3;
    QLabel *CrowdID;
    QLabel *CrowdName;
    QLabel *CrowdThing;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *ChangeThingBtn;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *QuitCrowdBtn;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QDialog *CrowdDetailDlgClass)
    {
        if (CrowdDetailDlgClass->objectName().isEmpty())
            CrowdDetailDlgClass->setObjectName(QString::fromUtf8("CrowdDetailDlgClass"));
        CrowdDetailDlgClass->resize(943, 645);
        CrowdDetailDlgClass->setStyleSheet(QString::fromUtf8("QDialog#CrowdDetailDlgClass\n"
"\n"
"{\n"
"	background-color: rgb(229, 240, 255);\n"
"}"));
        verticalLayout = new QVBoxLayout(CrowdDetailDlgClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        formLayout = new QFormLayout();
        formLayout->setSpacing(6);
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        label = new QLabel(CrowdDetailDlgClass);
        label->setObjectName(QString::fromUtf8("label"));

        formLayout->setWidget(1, QFormLayout::LabelRole, label);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        formLayout->setItem(2, QFormLayout::LabelRole, verticalSpacer);

        label_2 = new QLabel(CrowdDetailDlgClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        formLayout->setWidget(3, QFormLayout::LabelRole, label_2);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        formLayout->setItem(4, QFormLayout::LabelRole, verticalSpacer_2);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        formLayout->setItem(0, QFormLayout::LabelRole, verticalSpacer_3);

        label_3 = new QLabel(CrowdDetailDlgClass);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        formLayout->setWidget(5, QFormLayout::LabelRole, label_3);

        CrowdID = new QLabel(CrowdDetailDlgClass);
        CrowdID->setObjectName(QString::fromUtf8("CrowdID"));

        formLayout->setWidget(1, QFormLayout::FieldRole, CrowdID);

        CrowdName = new QLabel(CrowdDetailDlgClass);
        CrowdName->setObjectName(QString::fromUtf8("CrowdName"));

        formLayout->setWidget(3, QFormLayout::FieldRole, CrowdName);

        CrowdThing = new QLabel(CrowdDetailDlgClass);
        CrowdThing->setObjectName(QString::fromUtf8("CrowdThing"));

        formLayout->setWidget(5, QFormLayout::FieldRole, CrowdThing);


        verticalLayout->addLayout(formLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(918, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        ChangeThingBtn = new QPushButton(CrowdDetailDlgClass);
        ChangeThingBtn->setObjectName(QString::fromUtf8("ChangeThingBtn"));

        horizontalLayout->addWidget(ChangeThingBtn);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        QuitCrowdBtn = new QPushButton(CrowdDetailDlgClass);
        QuitCrowdBtn->setObjectName(QString::fromUtf8("QuitCrowdBtn"));

        horizontalLayout->addWidget(QuitCrowdBtn);

        horizontalSpacer_2 = new QSpacerItem(918, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(CrowdDetailDlgClass);

        QMetaObject::connectSlotsByName(CrowdDetailDlgClass);
    } // setupUi

    void retranslateUi(QDialog *CrowdDetailDlgClass)
    {
        CrowdDetailDlgClass->setWindowTitle(QCoreApplication::translate("CrowdDetailDlgClass", "CrowdDetailDlg", nullptr));
        label->setText(QCoreApplication::translate("CrowdDetailDlgClass", "\347\276\244\345\217\267", nullptr));
        label_2->setText(QCoreApplication::translate("CrowdDetailDlgClass", "\347\276\244\345\220\215", nullptr));
        label_3->setText(QCoreApplication::translate("CrowdDetailDlgClass", "\347\276\244\345\256\243\350\250\200", nullptr));
        CrowdID->setText(QCoreApplication::translate("CrowdDetailDlgClass", "TextLabel", nullptr));
        CrowdName->setText(QCoreApplication::translate("CrowdDetailDlgClass", "TextLabel", nullptr));
        CrowdThing->setText(QCoreApplication::translate("CrowdDetailDlgClass", "TextLabel", nullptr));
        ChangeThingBtn->setText(QCoreApplication::translate("CrowdDetailDlgClass", "\345\217\221\350\241\250\345\256\243\350\250\200", nullptr));
        QuitCrowdBtn->setText(QCoreApplication::translate("CrowdDetailDlgClass", "\351\200\200\345\207\272\350\257\245\347\276\244", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CrowdDetailDlgClass: public Ui_CrowdDetailDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CROWDDETAILDLG_H
