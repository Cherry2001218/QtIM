/********************************************************************************
** Form generated from reading UI file 'MMusicTrans.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MMUSICTRANS_H
#define UI_MMUSICTRANS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_MMusicTransClass
{
public:
    QVBoxLayout *verticalLayout_2;
    QLabel *label_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QSlider *horizontalSlider;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QPushButton *precvBtn;
    QPushButton *SoundBtn;
    QPushButton *StopBtn;
    QPushButton *nextBtn;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer_2;
    QPushButton *AddMusicBtn;
    QSpacerItem *verticalSpacer;
    QPushButton *DeleteMusicBtn;
    QSpacerItem *verticalSpacer_3;
    QListView *MusicList;

    void setupUi(QDialog *MMusicTransClass)
    {
        if (MMusicTransClass->objectName().isEmpty())
            MMusicTransClass->setObjectName(QString::fromUtf8("MMusicTransClass"));
        MMusicTransClass->resize(923, 730);
        MMusicTransClass->setStyleSheet(QString::fromUtf8("QDialog#MMusicTransClass\n"
"{\n"
"	\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(107, 160, 196, 255), stop:1 rgba(255, 255, 255, 255));\n"
"\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(MMusicTransClass);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        label_3 = new QLabel(MMusicTransClass);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(50, 50));
        label_3->setMaximumSize(QSize(16777215, 50));

        verticalLayout_2->addWidget(label_3);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(20, -1, 20, -1);
        label = new QLabel(MMusicTransClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(50, 0));
        label->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_3->addWidget(label);

        horizontalSlider = new QSlider(MMusicTransClass);
        horizontalSlider->setObjectName(QString::fromUtf8("horizontalSlider"));
        horizontalSlider->setOrientation(Qt::Horizontal);

        horizontalLayout_3->addWidget(horizontalSlider);

        label_2 = new QLabel(MMusicTransClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_3->addWidget(label_2);


        verticalLayout_2->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        precvBtn = new QPushButton(MMusicTransClass);
        precvBtn->setObjectName(QString::fromUtf8("precvBtn"));
        precvBtn->setMinimumSize(QSize(40, 40));
        precvBtn->setMaximumSize(QSize(40, 40));
        precvBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Music/QT/MUICon/Precv_M.png);"));

        horizontalLayout_2->addWidget(precvBtn);

        SoundBtn = new QPushButton(MMusicTransClass);
        SoundBtn->setObjectName(QString::fromUtf8("SoundBtn"));
        SoundBtn->setMinimumSize(QSize(40, 40));
        SoundBtn->setMaximumSize(QSize(40, 40));
        SoundBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Music/QT/MUICon/play.png);"));

        horizontalLayout_2->addWidget(SoundBtn);

        StopBtn = new QPushButton(MMusicTransClass);
        StopBtn->setObjectName(QString::fromUtf8("StopBtn"));
        StopBtn->setMinimumSize(QSize(40, 40));
        StopBtn->setMaximumSize(QSize(40, 40));
        StopBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Music/QT/MUICon/Stop_M.png);"));

        horizontalLayout_2->addWidget(StopBtn);

        nextBtn = new QPushButton(MMusicTransClass);
        nextBtn->setObjectName(QString::fromUtf8("nextBtn"));
        nextBtn->setMinimumSize(QSize(40, 40));
        nextBtn->setMaximumSize(QSize(40, 40));
        nextBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/Music/QT/MUICon/next_M.png);"));

        horizontalLayout_2->addWidget(nextBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        verticalLayout_2->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(50, -1, 50, -1);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        AddMusicBtn = new QPushButton(MMusicTransClass);
        AddMusicBtn->setObjectName(QString::fromUtf8("AddMusicBtn"));
        AddMusicBtn->setMinimumSize(QSize(40, 40));
        AddMusicBtn->setMaximumSize(QSize(40, 40));
        AddMusicBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/new/prefix1/QT/MUICon/add.png);"));

        verticalLayout->addWidget(AddMusicBtn);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        DeleteMusicBtn = new QPushButton(MMusicTransClass);
        DeleteMusicBtn->setObjectName(QString::fromUtf8("DeleteMusicBtn"));
        DeleteMusicBtn->setMinimumSize(QSize(40, 40));
        DeleteMusicBtn->setMaximumSize(QSize(40, 40));
        DeleteMusicBtn->setStyleSheet(QString::fromUtf8("border-image: url(:/new/prefix1/QT/MUICon/cutdown.png);"));

        verticalLayout->addWidget(DeleteMusicBtn);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);


        horizontalLayout->addLayout(verticalLayout);

        MusicList = new QListView(MMusicTransClass);
        MusicList->setObjectName(QString::fromUtf8("MusicList"));

        horizontalLayout->addWidget(MusicList);


        verticalLayout_2->addLayout(horizontalLayout);


        retranslateUi(MMusicTransClass);

        QMetaObject::connectSlotsByName(MMusicTransClass);
    } // setupUi

    void retranslateUi(QDialog *MMusicTransClass)
    {
        MMusicTransClass->setWindowTitle(QCoreApplication::translate("MMusicTransClass", "MMusicTrans", nullptr));
        label_3->setText(QString());
        label->setText(QCoreApplication::translate("MMusicTransClass", "musicName", nullptr));
        label_2->setText(QCoreApplication::translate("MMusicTransClass", "00:00", nullptr));
        precvBtn->setText(QString());
        SoundBtn->setText(QString());
        StopBtn->setText(QString());
        nextBtn->setText(QString());
        AddMusicBtn->setText(QString());
        DeleteMusicBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MMusicTransClass: public Ui_MMusicTransClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MMUSICTRANS_H
