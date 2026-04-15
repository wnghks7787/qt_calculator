#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Widget(QWidget *parent = nullptr);
    ~Widget() override;

private:
    int saved_value = 0;
    int oper = 0;

private slots:
    void on_button_0_clicked();
    void on_button_1_clicked();
    void on_button_2_clicked();
    void on_button_3_clicked();
    void on_button_4_clicked();
    void on_button_5_clicked();
    void on_button_6_clicked();
    void on_button_7_clicked();
    void on_button_8_clicked();
    void on_button_9_clicked();

    void on_button_back_clicked();
    void on_button_clear_clicked();

    void on_button_add_clicked();
    void on_button_subtract_clicked();
    void on_button_multi_clicked();
    void on_button_equal_clicked();

    void on_button_divide_clicked();

private:
    Ui::Widget *ui;
};
#endif // WIDGET_H
