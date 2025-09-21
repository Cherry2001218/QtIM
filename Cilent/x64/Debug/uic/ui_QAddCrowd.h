/********************************************************************************
** Form generated from reading UI file 'QAddCrowd.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QADDCROWD_H
#define UI_QADDCROWD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QAddCrowdClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_6;
    QLineEdit *lineEdit;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *SearchBtn;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *verticalSpacer;
    QGroupBox *groupBox;
    QHBoxLayout *horizontalLayout;
    QTextBrowser *textBrowser;
    QSpacerItem *verticalSpacer_2;
    QGridLayout *gridLayout;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *JoinBtn;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *CancelBtn;
    QSpacerItem *horizontalSpacer;

    void setupUi(QDialog *QAddCrowdClass)
    {
        if (QAddCrowdClass->objectName().isEmpty())
            QAddCrowdClass->setObjectName(QString::fromUtf8("QAddCrowdClass"));
        QAddCrowdClass->resize(476, 676);
        QAddCrowdClass->setStyleSheet(QString::fromUtf8("QDialog#QAddCrowdClass\n"
"{\n"
"	\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(69, 122, 143, 255), stop:1 rgba(255, 255, 255, 255));\n"
"};"));
        verticalLayout = new QVBoxLayout(QAddCrowdClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(QAddCrowdClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("font: 36pt \"Agency FB\";"));

        verticalLayout->addWidget(label);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_6);

        lineEdit = new QLineEdit(QAddCrowdClass);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));

        horizontalLayout_2->addWidget(lineEdit);

        horizontalSpacer_5 = new QSpacerItem(20, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_5);

        SearchBtn = new QPushButton(QAddCrowdClass);
        SearchBtn->setObjectName(QString::fromUtf8("SearchBtn"));

        horizontalLayout_2->addWidget(SearchBtn);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_2);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout->addItem(verticalSpacer);

        groupBox = new QGroupBox(QAddCrowdClass);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        horizontalLayout = new QHBoxLayout(groupBox);
        horizontalLayout->setSpacing(6);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        textBrowser = new QTextBrowser(groupBox);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));

        horizontalLayout->addWidget(textBrowser);


        verticalLayout->addWidget(groupBox);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout->addItem(verticalSpacer_2);

        gridLayout = new QGridLayout();
        gridLayout->setSpacing(6);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer_3, 0, 0, 1, 1);

        JoinBtn = new QPushButton(QAddCrowdClass);
        JoinBtn->setObjectName(QString::fromUtf8("JoinBtn"));

        gridLayout->addWidget(JoinBtn, 0, 1, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer_2, 0, 2, 1, 1);

        CancelBtn = new QPushButton(QAddCrowdClass);
        CancelBtn->setObjectName(QString::fromUtf8("CancelBtn"));

        gridLayout->addWidget(CancelBtn, 0, 3, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 4, 1, 1);


        verticalLayout->addLayout(gridLayout);


        retranslateUi(QAddCrowdClass);

        QMetaObject::connectSlotsByName(QAddCrowdClass);
    } // setupUi

    void retranslateUi(QDialog *QAddCrowdClass)
    {
        QAddCrowdClass->setWindowTitle(QCoreApplication::translate("QAddCrowdClass", "QAddCrowd", nullptr));
        label->setText(QString());
        SearchBtn->setText(QCoreApplication::translate("QAddCrowdClass", "\346\237\245\350\257\242", nullptr));
        groupBox->setTitle(QCoreApplication::translate("QAddCrowdClass", "\346\237\245\350\257\242\347\273\223\346\236\234", nullptr));
        JoinBtn->setText(QCoreApplication::translate("QAddCrowdClass", "\345\212\240\345\205\245", nullptr));
        CancelBtn->setText(QCoreApplication::translate("QAddCrowdClass", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QAddCrowdClass: public Ui_QAddCrowdClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QADDCROWD_H
