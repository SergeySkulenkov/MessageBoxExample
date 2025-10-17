#include "widget.h"
#include "ui_widget.h"
#include <QMessageBox>
#include <QDebug>
#include <QGridLayout>
#include <QLabel>
#include <QCheckBox>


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

void Widget::on_simpleBoxButton_clicked()
{
    QMessageBox msgBox(this);
    msgBox.setWindowTitle("Ошибка");
    msgBox.setText("Возникла непредвиденная ситуация.");
    msgBox.setIcon(QMessageBox::Critical);
    //msgBox.setIcon(QMessageBox::Information);
    //msgBox.setIcon(QMessageBox::Question);
    //msgBox.setIcon(QMessageBox::Warning);
    //msgBox.setIcon(QMessageBox::NoIcon);
    msgBox.exec();


}


void Widget::on_simpleBoxButton_2_clicked()
{
    QMessageBox msgBox(this);
    msgBox.setWindowTitle("Пример окна");
    msgBox.setText("Кнопка по центру.");
    msgBox.setIcon(QMessageBox::Critical);
    msgBox.addButton(tr("Понятно"), QMessageBox::YesRole);
    if(QDialogButtonBox * box = msgBox.findChild<QDialogButtonBox*>("qt_msgbox_buttonbox")){
        box->setCenterButtons(true);
    }
    msgBox.exec();
}


void Widget::on_simpleBoxButton_3_clicked()
{
    QMessageBox msgBox(this);
    msgBox.setWindowTitle("Простое окно");
    msgBox.setText("Окно с иконкой из изображения.");
    msgBox.setIconPixmap(QPixmap(":/resources/icons/warning.png"));
    msgBox.addButton("Я понял", QMessageBox::YesRole);
    msgBox.exec();
}

void Widget::on_simpleBoxButton_6_clicked()
{
    QMessageBox msgBox(this);
    msgBox.setWindowTitle("Ошибка");
    msgBox.setIcon(QMessageBox::Critical);
    msgBox.setTextFormat(Qt::RichText);
    msgBox.setTextInteractionFlags(Qt::LinksAccessibleByMouse | Qt::TextSelectableByMouse);
    msgBox.setText("<p style=\"color:red; font-size:14px;\">Произошла ошибка.<br><a href=\"https://qt.io\">Узнать больше.</a></p>");
    msgBox.addButton("Понятно", QMessageBox::YesRole);
    msgBox.exec();
}



void Widget::on_confirmBoxButton_clicked()
{
    QMessageBox msgBox;
    msgBox.setText("Документы был изменён.");
    msgBox.setInformativeText("Хотите сохранить изменения?");
    msgBox.setStandardButtons(QMessageBox::Save | QMessageBox::Discard );
    msgBox.setDefaultButton(QMessageBox::Save);
    if(msgBox.exec()==QMessageBox::Save){
        ui->resultLabel->setText("Сохранить");
    }else{
        ui->resultLabel->setText("Не сохранять");
    }
}





void Widget::on_confirmBoxButton_2_clicked()
{
    QMessageBox msgBox;
    msgBox.setIcon(QMessageBox::Warning);
    msgBox.setText("Документы был изменён.");
    msgBox.setInformativeText("Хотите сохранить изменения?");
    msgBox.setStandardButtons(QMessageBox::Save | QMessageBox::Discard | QMessageBox::Cancel );
    int res = msgBox.exec();
    switch(res){
    case QMessageBox::Save:
        ui->resultLabel->setText("Сохранить");
        break;
    case QMessageBox::Discard:
        ui->resultLabel->setText("Не сохранять");
        break;
    case QMessageBox::Cancel:
        ui->resultLabel->setText("Отмена");
        break;
    }
}


void Widget::on_confirmBoxButton_3_clicked()
{
    QMessageBox msgBox;
    msgBox.setIcon(QMessageBox::Warning);
    msgBox.setText("Документы был изменён.");
    msgBox.setInformativeText("Хотите сохранить изменения?");
    QAbstractButton* yesBtn = msgBox.addButton("Конечно!", QMessageBox::YesRole);
    QAbstractButton* noBtn = msgBox.addButton("Не хочу.", QMessageBox::NoRole);
    QAbstractButton* rejectBtn = msgBox.addButton("Надо подумать", QMessageBox::RejectRole);
    rejectBtn->setFocus();
    msgBox.exec();
    if(msgBox.clickedButton()==yesBtn){
        ui->resultLabel->setText("Конечно!");
    }else if(msgBox.clickedButton()==noBtn){
        ui->resultLabel->setText("Не хочу.");
    }else{
        ui->resultLabel->setText("Надо подумать");
    }

}


void Widget::on_confirmBoxButton_4_clicked()
{
    QMessageBox msgBox;
    msgBox.setIcon(QMessageBox::Warning);
    msgBox.setText("Документы был изменён.");
    msgBox.setInformativeText("Хотите сохранить изменения?");
    msgBox.setDetailedText("Если вы закроете окно без сохранения, информация будет потеряна навсегда.");
    msgBox.setStandardButtons(QMessageBox::Save | QMessageBox::Discard | QMessageBox::Cancel );
    msgBox.setDefaultButton(QMessageBox::Save);
    int res = msgBox.exec();
    switch(res){
    case QMessageBox::Save:
        ui->resultLabel->setText("Сохранить");
        break;
    case QMessageBox::Discard:
        ui->resultLabel->setText("Не сохранять");
        break;
    case QMessageBox::Cancel:
        ui->resultLabel->setText("Отмена");
        break;
    }
}





void Widget::on_simpleBoxButton_4_clicked()
{
    int res = QMessageBox::information(
        this,
        "Заголовок окна",
        "Текст окна",
        QMessageBox::Yes,
        QMessageBox::No);
    if(res==QMessageBox::Yes){
        qDebug() << "YES";
    }else if(res==QMessageBox::No){
        qDebug() << "No";
    }
}


void Widget::on_simpleBoxButton_5_clicked()
{
    QMessageBox::warning(
        this,
        "Заголовок окна",
        "Текст окна");
}



void Widget::on_confirmBoxButton_5_clicked()
{
    QMessageBox msgBox;
    msgBox.setWindowTitle("Внимание");
    msgBox.setWindowIcon(QIcon(":/resources/icons/cpp.png"));
    msgBox.setIcon(QMessageBox::Warning);
    msgBox.setText("Документы были изменены.");
    msgBox.setInformativeText("Хотите сохранить изменения?");
    msgBox.setStandardButtons(QMessageBox::Save | QMessageBox::SaveAll | QMessageBox::Cancel );
    msgBox.setDefaultButton(QMessageBox::SaveAll);
    msgBox.setEscapeButton(QMessageBox::Cancel);
    QCheckBox checkBox("Больше не показывать");
    msgBox.setCheckBox(&checkBox);
    int res = msgBox.exec();
    switch(res){
    case QMessageBox::Save:
        ui->resultLabel->setText("Сохранить");
        break;
    case QMessageBox::SaveAll:
        ui->resultLabel->setText("Сохранить все");
        break;
    case QMessageBox::Cancel:
        ui->resultLabel->setText("Отмена");
        break;
    }
    if(checkBox.isChecked()){
        ui->resultLabel->setText(ui->resultLabel->text() + " (не показывать)");
    }
}






