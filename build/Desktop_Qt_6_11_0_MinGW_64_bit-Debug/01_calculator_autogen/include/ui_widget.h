/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QVBoxLayout *verticalLayout_3;
    QVBoxLayout *verticalLayout;
    QLCDNumber *lcd_display;
    QHBoxLayout *horizontalLayout_5;
    QGridLayout *gridLayout_3;
    QPushButton *button_9;
    QPushButton *button_2;
    QPushButton *button_5;
    QPushButton *button_6;
    QPushButton *button_1;
    QPushButton *button_3;
    QPushButton *button_4;
    QPushButton *button_0;
    QPushButton *button_7;
    QPushButton *button_8;
    QPushButton *button_back;
    QPushButton *button_clear;
    QVBoxLayout *verticalLayout_4;
    QPushButton *button_divide;
    QPushButton *button_multi;
    QPushButton *button_subtract;
    QPushButton *button_add;
    QPushButton *button_equal;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(477, 506);
        verticalLayout_3 = new QVBoxLayout(Widget);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        lcd_display = new QLCDNumber(Widget);
        lcd_display->setObjectName("lcd_display");
        lcd_display->setDigitCount(9);

        verticalLayout->addWidget(lcd_display);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        button_9 = new QPushButton(Widget);
        button_9->setObjectName("button_9");
        button_9->setMinimumSize(QSize(80, 80));
        QFont font;
        font.setPointSize(24);
        button_9->setFont(font);

        gridLayout_3->addWidget(button_9, 0, 2, 1, 1);

        button_2 = new QPushButton(Widget);
        button_2->setObjectName("button_2");
        button_2->setMinimumSize(QSize(80, 80));
        button_2->setFont(font);

        gridLayout_3->addWidget(button_2, 2, 1, 1, 1);

        button_5 = new QPushButton(Widget);
        button_5->setObjectName("button_5");
        button_5->setMinimumSize(QSize(80, 80));
        button_5->setFont(font);

        gridLayout_3->addWidget(button_5, 1, 1, 1, 1);

        button_6 = new QPushButton(Widget);
        button_6->setObjectName("button_6");
        button_6->setMinimumSize(QSize(80, 80));
        button_6->setFont(font);

        gridLayout_3->addWidget(button_6, 1, 2, 1, 1);

        button_1 = new QPushButton(Widget);
        button_1->setObjectName("button_1");
        button_1->setMinimumSize(QSize(80, 80));
        button_1->setFont(font);

        gridLayout_3->addWidget(button_1, 2, 0, 1, 1);

        button_3 = new QPushButton(Widget);
        button_3->setObjectName("button_3");
        button_3->setMinimumSize(QSize(80, 80));
        button_3->setFont(font);

        gridLayout_3->addWidget(button_3, 2, 2, 1, 1);

        button_4 = new QPushButton(Widget);
        button_4->setObjectName("button_4");
        button_4->setMinimumSize(QSize(80, 80));
        button_4->setFont(font);

        gridLayout_3->addWidget(button_4, 1, 0, 1, 1);

        button_0 = new QPushButton(Widget);
        button_0->setObjectName("button_0");
        button_0->setMinimumSize(QSize(80, 80));
        button_0->setFont(font);

        gridLayout_3->addWidget(button_0, 3, 1, 1, 1);

        button_7 = new QPushButton(Widget);
        button_7->setObjectName("button_7");
        button_7->setMinimumSize(QSize(80, 80));
        button_7->setFont(font);

        gridLayout_3->addWidget(button_7, 0, 0, 1, 1);

        button_8 = new QPushButton(Widget);
        button_8->setObjectName("button_8");
        button_8->setMinimumSize(QSize(80, 80));
        button_8->setFont(font);

        gridLayout_3->addWidget(button_8, 0, 1, 1, 1);

        button_back = new QPushButton(Widget);
        button_back->setObjectName("button_back");
        button_back->setMinimumSize(QSize(80, 80));
        button_back->setFont(font);

        gridLayout_3->addWidget(button_back, 3, 0, 1, 1);

        button_clear = new QPushButton(Widget);
        button_clear->setObjectName("button_clear");
        button_clear->setMinimumSize(QSize(80, 80));
        button_clear->setFont(font);

        gridLayout_3->addWidget(button_clear, 3, 2, 1, 1);


        horizontalLayout_5->addLayout(gridLayout_3);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        button_divide = new QPushButton(Widget);
        button_divide->setObjectName("button_divide");
        button_divide->setMinimumSize(QSize(100, 60));
        button_divide->setFont(font);

        verticalLayout_4->addWidget(button_divide);

        button_multi = new QPushButton(Widget);
        button_multi->setObjectName("button_multi");
        button_multi->setMinimumSize(QSize(100, 60));
        button_multi->setFont(font);

        verticalLayout_4->addWidget(button_multi);

        button_subtract = new QPushButton(Widget);
        button_subtract->setObjectName("button_subtract");
        button_subtract->setMinimumSize(QSize(100, 60));
        button_subtract->setFont(font);

        verticalLayout_4->addWidget(button_subtract);

        button_add = new QPushButton(Widget);
        button_add->setObjectName("button_add");
        button_add->setMinimumSize(QSize(100, 60));
        button_add->setFont(font);

        verticalLayout_4->addWidget(button_add);

        button_equal = new QPushButton(Widget);
        button_equal->setObjectName("button_equal");
        button_equal->setMinimumSize(QSize(100, 60));
        button_equal->setFont(font);

        verticalLayout_4->addWidget(button_equal);


        horizontalLayout_5->addLayout(verticalLayout_4);

        horizontalLayout_5->setStretch(0, 3);
        horizontalLayout_5->setStretch(1, 1);

        verticalLayout->addLayout(horizontalLayout_5);

        verticalLayout->setStretch(0, 1);
        verticalLayout->setStretch(1, 4);

        verticalLayout_3->addLayout(verticalLayout);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        button_9->setText(QCoreApplication::translate("Widget", "9", nullptr));
        button_2->setText(QCoreApplication::translate("Widget", "2", nullptr));
        button_5->setText(QCoreApplication::translate("Widget", "5", nullptr));
        button_6->setText(QCoreApplication::translate("Widget", "6", nullptr));
        button_1->setText(QCoreApplication::translate("Widget", "1", nullptr));
        button_3->setText(QCoreApplication::translate("Widget", "3", nullptr));
        button_4->setText(QCoreApplication::translate("Widget", "4", nullptr));
        button_0->setText(QCoreApplication::translate("Widget", "0", nullptr));
        button_7->setText(QCoreApplication::translate("Widget", "7", nullptr));
        button_8->setText(QCoreApplication::translate("Widget", "8", nullptr));
        button_back->setText(QCoreApplication::translate("Widget", "Back", nullptr));
        button_clear->setText(QCoreApplication::translate("Widget", "C", nullptr));
        button_divide->setText(QCoreApplication::translate("Widget", "/", nullptr));
        button_multi->setText(QCoreApplication::translate("Widget", "*", nullptr));
        button_subtract->setText(QCoreApplication::translate("Widget", "-", nullptr));
        button_add->setText(QCoreApplication::translate("Widget", "+", nullptr));
        button_equal->setText(QCoreApplication::translate("Widget", "=", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
