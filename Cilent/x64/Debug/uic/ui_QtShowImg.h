/********************************************************************************
** Form generated from reading UI file 'QtShowImg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QTSHOWIMG_H
#define UI_QTSHOWIMG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QtShowImgClass
{
public:
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_5;
    QLabel *ShowLabel;
    QSpacerItem *horizontalSpacer_6;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_3;
    QLabel *ImgLabel;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *CanWatchBtn;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QDialog *QtShowImgClass)
    {
        if (QtShowImgClass->objectName().isEmpty())
            QtShowImgClass->setObjectName(QString::fromUtf8("QtShowImgClass"));
        QtShowImgClass->resize(788, 496);
        QtShowImgClass->setStyleSheet(QString::fromUtf8("QDialog#QtShowImgClass\n"
"{\n"
"	\n"
"	background-color: qconicalgradient(cx:0.468421, cy:0.472, angle:201.3, stop:0.252632 rgba(45, 99, 107, 255), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout = new QVBoxLayout(QtShowImgClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_5);

        ShowLabel = new QLabel(QtShowImgClass);
        ShowLabel->setObjectName(QString::fromUtf8("ShowLabel"));
        ShowLabel->setMinimumSize(QSize(300, 20));
        ShowLabel->setMaximumSize(QSize(16777215, 20));

        horizontalLayout_3->addWidget(ShowLabel);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_6);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);

        ImgLabel = new QLabel(QtShowImgClass);
        ImgLabel->setObjectName(QString::fromUtf8("ImgLabel"));
        ImgLabel->setMinimumSize(QSize(300, 300));
        ImgLabel->setMaximumSize(QSize(300, 300));
        ImgLabel->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(ImgLabel);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        CanWatchBtn = new QPushButton(QtShowImgClass);
        CanWatchBtn->setObjectName(QString::fromUtf8("CanWatchBtn"));

        horizontalLayout->addWidget(CanWatchBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(QtShowImgClass);

        QMetaObject::connectSlotsByName(QtShowImgClass);
    } // setupUi

    void retranslateUi(QDialog *QtShowImgClass)
    {
        QtShowImgClass->setWindowTitle(QCoreApplication::translate("QtShowImgClass", "QtShowImg", nullptr));
        ShowLabel->setText(QCoreApplication::translate("QtShowImgClass", "\346\202\250\347\232\204\345\245\275\345\217\213\347\273\231\344\275\240\345\217\221\344\272\206\345\233\276\347\211\207\357\274\232XXX.JPG", nullptr));
        ImgLabel->setText(QString());
        CanWatchBtn->setText(QCoreApplication::translate("QtShowImgClass", "\347\234\213\345\210\260\344\272\206", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QtShowImgClass: public Ui_QtShowImgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QTSHOWIMG_H
