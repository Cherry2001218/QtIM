/********************************************************************************
** Form generated from reading UI file 'MTitleBar.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MTITLEBAR_H
#define UI_MTITLEBAR_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MTitleBarClass
{
public:
    QHBoxLayout *horizontalLayout_2;
    QLabel *m_pIconLabel;
    QLabel *m_pTitleLabel;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *m_pMinimizeButton;
    QPushButton *m_pMaximizeButton;
    QPushButton *pushButton_6;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QWidget *MTitleBarClass)
    {
        if (MTitleBarClass->objectName().isEmpty())
            MTitleBarClass->setObjectName(QString::fromUtf8("MTitleBarClass"));
        MTitleBarClass->resize(617, 48);
        MTitleBarClass->setStyleSheet(QString::fromUtf8("QWidget#MTitleBarClass\n"
"{\n"
"background-color: qlineargradient(spread:pad, x1:0.163, y1:0.318182, x2:1, y2:1, stop:0 rgba(87, 113, 120, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        horizontalLayout_2 = new QHBoxLayout(MTitleBarClass);
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        m_pIconLabel = new QLabel(MTitleBarClass);
        m_pIconLabel->setObjectName(QString::fromUtf8("m_pIconLabel"));

        horizontalLayout_2->addWidget(m_pIconLabel);

        m_pTitleLabel = new QLabel(MTitleBarClass);
        m_pTitleLabel->setObjectName(QString::fromUtf8("m_pTitleLabel"));

        horizontalLayout_2->addWidget(m_pTitleLabel);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setSizeConstraint(QLayout::SetNoConstraint);
        horizontalLayout->setContentsMargins(0, -1, 0, -1);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        m_pMinimizeButton = new QPushButton(MTitleBarClass);
        m_pMinimizeButton->setObjectName(QString::fromUtf8("m_pMinimizeButton"));
        m_pMinimizeButton->setStyleSheet(QString::fromUtf8("/*border-image: url(:/new/prefix1/QT/MUICon/BottomLeft.png);*/\n"
"\n"
"background-color: rgb(255, 255, 255);"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/new/prefix1/QT/MUICon/BottomLeft.png"), QSize(), QIcon::Normal, QIcon::Off);
        m_pMinimizeButton->setIcon(icon);

        horizontalLayout->addWidget(m_pMinimizeButton);

        m_pMaximizeButton = new QPushButton(MTitleBarClass);
        m_pMaximizeButton->setObjectName(QString::fromUtf8("m_pMaximizeButton"));
        m_pMaximizeButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/new/prefix1/QT/MUICon/doon.png"), QSize(), QIcon::Normal, QIcon::Off);
        m_pMaximizeButton->setIcon(icon1);

        horizontalLayout->addWidget(m_pMaximizeButton);

        pushButton_6 = new QPushButton(MTitleBarClass);
        pushButton_6->setObjectName(QString::fromUtf8("pushButton_6"));
        pushButton_6->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/new/prefix1/QT/MUICon/approval.png"), QSize(), QIcon::Normal, QIcon::Off);
        pushButton_6->setIcon(icon2);

        horizontalLayout->addWidget(pushButton_6);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        horizontalLayout_2->addLayout(horizontalLayout);


        retranslateUi(MTitleBarClass);

        QMetaObject::connectSlotsByName(MTitleBarClass);
    } // setupUi

    void retranslateUi(QWidget *MTitleBarClass)
    {
        MTitleBarClass->setWindowTitle(QCoreApplication::translate("MTitleBarClass", "MTitleBar", nullptr));
        m_pIconLabel->setText(QCoreApplication::translate("MTitleBarClass", "ICON", nullptr));
        m_pTitleLabel->setText(QCoreApplication::translate("MTitleBarClass", "Title", nullptr));
        m_pMinimizeButton->setText(QString());
        m_pMaximizeButton->setText(QString());
        pushButton_6->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MTitleBarClass: public Ui_MTitleBarClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MTITLEBAR_H
