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
    Widget(QWidget *parent = nullptr);
    ~Widget();

private slots:
    void on_simpleBoxButton_clicked();
    void on_simpleBoxButton_2_clicked();
    void on_simpleBoxButton_3_clicked();
    void on_simpleBoxButton_4_clicked();
    void on_simpleBoxButton_5_clicked();
    void on_simpleBoxButton_6_clicked();

    void on_confirmBoxButton_clicked();
    void on_confirmBoxButton_2_clicked();
    void on_confirmBoxButton_3_clicked();
    void on_confirmBoxButton_4_clicked();
    void on_confirmBoxButton_5_clicked();


private:
    Ui::Widget *ui;
};
#endif // WIDGET_H
