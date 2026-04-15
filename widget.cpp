#include "widget.h"
#include "./ui_widget.h"

#include "Utility.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_button_0_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num != 0)
    {
        lcd_num *= 10;
        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_1_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(1);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 1;

        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_2_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(2);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 2;

        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_3_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(3);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 3;

        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_4_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(4);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 4;

        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_5_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(5);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 5;

        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_6_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(6);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 6;

        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_7_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(7);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 7;

        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_8_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(8);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 8;

        ui->lcd_display->display(lcd_num);
    }
}

void Widget::on_button_9_clicked()
{
    int lcd_num = ui->lcd_display->intValue();
    int lcd_count = ui->lcd_display->digitCount();

    int current_count = Utility::check_digit_count(lcd_num);
    if(current_count >= lcd_count)
    {
        return;
    }

    if(lcd_num == 0)
    {
        ui->lcd_display->display(9);
    }
    else
    {
        lcd_num *= 10;
        lcd_num += 9;

        ui->lcd_display->display(lcd_num);
    }

    qDebug() << lcd_num << ", " << current_count;
}


void Widget::on_button_back_clicked()
{
    int lcd_num = ui->lcd_display->intValue();

    if(lcd_num > 0)
    {
        lcd_num /= 10;
    }

    ui->lcd_display->display(lcd_num);
}

void Widget::on_button_clear_clicked()
{
    ui->lcd_display->display(0);
}


void Widget::on_button_add_clicked()
{
    if(oper != Utility::Oper::DEFAULT)
    {
        on_button_equal_clicked();
    }

    oper = Utility::Oper::ADD;
    saved_value = ui->lcd_display->intValue();

    ui->lcd_display->display(0);
}

void Widget::on_button_subtract_clicked()
{
    if(oper != Utility::Oper::DEFAULT)
    {
        on_button_equal_clicked();
    }

    oper = Utility::Oper::SUBTRACT;
    saved_value = ui->lcd_display->intValue();

    ui->lcd_display->display(0);
}

void Widget::on_button_multi_clicked()
{
    if(oper != Utility::Oper::DEFAULT)
    {
        on_button_equal_clicked();
    }

    oper = Utility::Oper::MULTIPLE;
    saved_value = ui->lcd_display->intValue();

    ui->lcd_display->display(0);
}

void Widget::on_button_divide_clicked()
{
    if(ui->lcd_display->intValue() == 0)
    {
        return;
    }

    if(oper != Utility::Oper::DEFAULT)
    {
        on_button_equal_clicked();
    }

    oper = Utility::Oper::DIVIDE;
    saved_value = ui->lcd_display->intValue();

    ui->lcd_display->display(0);
}

void Widget::on_button_equal_clicked()
{
    int current_value = ui->lcd_display->intValue();
    int answer = 0;

    switch(oper)
    {
    case Utility::Oper::ADD:
        answer = saved_value + current_value;
        break;

    case Utility::Oper::SUBTRACT:
        answer = saved_value - current_value;
        break;

    case Utility::Oper::MULTIPLE:
        answer = saved_value * current_value;
        break;

    case Utility::Oper::DIVIDE:
        answer = saved_value / current_value;
        break;

    case Utility::Oper::DEFAULT:
        break;
    }

    ui->lcd_display->display(answer);

    oper = Utility::Oper::DEFAULT;
}



