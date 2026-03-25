#include "unparkbox.h"
#include "ui_unparkbox.h"
#include <QTime>

unparkBox::unparkBox(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::unparkBox)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &unparkBox::getSer);
}

unparkBox::~unparkBox()
{
    delete ui;
}

void unparkBox::getSer()
{
    QString ser = ui->lineEdit_2->text();
    int wheels = ui->lineEdit->text().toInt();
    QTime exitTime = ui->timeEdit->time();

    emit pushSer(ser, wheels, exitTime);
    close();
}
