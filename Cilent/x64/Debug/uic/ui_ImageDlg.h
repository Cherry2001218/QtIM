/********************************************************************************
** Form generated from reading UI file 'ImageDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_IMAGEDLG_H
#define UI_IMAGEDLG_H

#include <MyLabel.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_ImageDlgClass
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    MyLabel *label;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_7;
    QSpacerItem *horizontalSpacer_7;
    QSlider *MorphSlider;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_5;
    QSpacerItem *horizontalSpacer_6;
    QSlider *EroseAndDiltorSlider;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_4;
    QSlider *BlurSlider;
    QSpacerItem *horizontalSpacer_5;
    QHBoxLayout *horizontalLayout;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer;
    QSlider *LightSlider;
    QHBoxLayout *horizontalLayout_4;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_3;
    QSpacerItem *horizontalSpacer_2;
    QSlider *BaoSlider;
    QHBoxLayout *horizontalLayout_8;
    QSpacerItem *horizontalSpacer_8;
    QPushButton *AddBorderBtn;
    QSpacerItem *horizontalSpacer_11;
    QPushButton *BeautyBtn;
    QSpacerItem *horizontalSpacer_10;
    QPushButton *saveBtn;
    QSpacerItem *horizontalSpacer_9;

    void setupUi(QDialog *ImageDlgClass)
    {
        if (ImageDlgClass->objectName().isEmpty())
            ImageDlgClass->setObjectName(QString::fromUtf8("ImageDlgClass"));
        ImageDlgClass->resize(1046, 908);
        ImageDlgClass->setStyleSheet(QString::fromUtf8("QDialog#ImageDlgClass\n"
"{\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(88, 160, 153, 249), stop:1 rgba(255, 255, 255, 255));\n"
"}"));
        verticalLayout = new QVBoxLayout(ImageDlgClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        label = new MyLabel(ImageDlgClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(300, 300));
        label->setMaximumSize(QSize(300, 300));
        label->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_3->addWidget(label);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setSpacing(6);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        label_7 = new QLabel(ImageDlgClass);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setMinimumSize(QSize(100, 0));
        label_7->setMaximumSize(QSize(100, 16777215));
        label_7->setStyleSheet(QString::fromUtf8("font: 75 12pt \"Agency FB\";\n"
"text-decoration: underline;"));

        horizontalLayout_6->addWidget(label_7);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_7);

        MorphSlider = new QSlider(ImageDlgClass);
        MorphSlider->setObjectName(QString::fromUtf8("MorphSlider"));
        MorphSlider->setOrientation(Qt::Horizontal);

        horizontalLayout_6->addWidget(MorphSlider);


        verticalLayout->addLayout(horizontalLayout_6);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(6);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label_5 = new QLabel(ImageDlgClass);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setMinimumSize(QSize(100, 0));
        label_5->setMaximumSize(QSize(100, 16777215));
        label_5->setStyleSheet(QString::fromUtf8("font: 75 12pt \"Agency FB\";\n"
"text-decoration: underline;"));

        horizontalLayout_5->addWidget(label_5);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_6);

        EroseAndDiltorSlider = new QSlider(ImageDlgClass);
        EroseAndDiltorSlider->setObjectName(QString::fromUtf8("EroseAndDiltorSlider"));
        EroseAndDiltorSlider->setOrientation(Qt::Horizontal);

        horizontalLayout_5->addWidget(EroseAndDiltorSlider);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setSpacing(6);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_4 = new QLabel(ImageDlgClass);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMinimumSize(QSize(100, 0));
        label_4->setMaximumSize(QSize(100, 16777215));
        label_4->setStyleSheet(QString::fromUtf8("font: 75 12pt \"Agency FB\";\n"
"text-decoration: underline;"));

        horizontalLayout_7->addWidget(label_4);

        BlurSlider = new QSlider(ImageDlgClass);
        BlurSlider->setObjectName(QString::fromUtf8("BlurSlider"));
        BlurSlider->setOrientation(Qt::Horizontal);

        horizontalLayout_7->addWidget(BlurSlider);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_5);


        verticalLayout->addLayout(horizontalLayout_7);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_2 = new QLabel(ImageDlgClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(100, 0));
        label_2->setMaximumSize(QSize(100, 16777215));
        label_2->setStyleSheet(QString::fromUtf8("font: 75 12pt \"Agency FB\";\n"
"text-decoration: underline;"));

        horizontalLayout->addWidget(label_2);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        LightSlider = new QSlider(ImageDlgClass);
        LightSlider->setObjectName(QString::fromUtf8("LightSlider"));
        LightSlider->setMinimum(-10);
        LightSlider->setMaximum(10);
        LightSlider->setOrientation(Qt::Horizontal);
        LightSlider->setInvertedAppearance(false);
        LightSlider->setTickPosition(QSlider::TicksAbove);

        horizontalLayout->addWidget(LightSlider);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_3 = new QLabel(ImageDlgClass);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(100, 0));
        label_3->setMaximumSize(QSize(100, 16777215));
        label_3->setStyleSheet(QString::fromUtf8("font: 75 12pt \"Agency FB\";\n"
"text-decoration: underline;"));

        horizontalLayout_2->addWidget(label_3);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        BaoSlider = new QSlider(ImageDlgClass);
        BaoSlider->setObjectName(QString::fromUtf8("BaoSlider"));
        BaoSlider->setOrientation(Qt::Horizontal);

        horizontalLayout_2->addWidget(BaoSlider);


        horizontalLayout_4->addLayout(horizontalLayout_2);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setSpacing(6);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_8);

        AddBorderBtn = new QPushButton(ImageDlgClass);
        AddBorderBtn->setObjectName(QString::fromUtf8("AddBorderBtn"));

        horizontalLayout_8->addWidget(AddBorderBtn);

        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_11);

        BeautyBtn = new QPushButton(ImageDlgClass);
        BeautyBtn->setObjectName(QString::fromUtf8("BeautyBtn"));

        horizontalLayout_8->addWidget(BeautyBtn);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_10);

        saveBtn = new QPushButton(ImageDlgClass);
        saveBtn->setObjectName(QString::fromUtf8("saveBtn"));

        horizontalLayout_8->addWidget(saveBtn);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_9);


        verticalLayout->addLayout(horizontalLayout_8);


        retranslateUi(ImageDlgClass);

        QMetaObject::connectSlotsByName(ImageDlgClass);
    } // setupUi

    void retranslateUi(QDialog *ImageDlgClass)
    {
        ImageDlgClass->setWindowTitle(QCoreApplication::translate("ImageDlgClass", "ImageDlg", nullptr));
        label->setText(QString());
        label_7->setText(QCoreApplication::translate("ImageDlgClass", "Morph", nullptr));
        label_5->setText(QCoreApplication::translate("ImageDlgClass", "\350\205\220\350\232\200\344\270\216\350\206\250\350\203\200", nullptr));
        label_4->setText(QCoreApplication::translate("ImageDlgClass", "\346\273\244\346\263\242\345\231\250", nullptr));
        label_2->setText(QCoreApplication::translate("ImageDlgClass", "\344\272\256  \345\272\246", nullptr));
        label_3->setText(QCoreApplication::translate("ImageDlgClass", "\345\257\271 \346\257\224 \345\272\246", nullptr));
        AddBorderBtn->setText(QCoreApplication::translate("ImageDlgClass", "\345\212\240\350\276\271\346\241\206", nullptr));
        BeautyBtn->setText(QCoreApplication::translate("ImageDlgClass", "\344\270\200\351\224\256\347\276\216\351\242\234", nullptr));
        saveBtn->setText(QCoreApplication::translate("ImageDlgClass", "\344\277\235\345\255\230\345\233\276\347\211\207", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ImageDlgClass: public Ui_ImageDlgClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_IMAGEDLG_H
