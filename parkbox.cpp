#include "parkbox.h"
#include "ui_parkbox.h"
#include <QTime>



parkBox::parkBox(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::parkBox)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &parkBox::getNo);
}

parkBox::~parkBox()
{
    delete ui;
}

void parkBox::getNo()
{
    QString serialNo = ui->lineEdit_2->text();
    int wheels = ui->lineEdit->text().toInt();
    QTime entryTime = ui->timeEdit->time();

    emit pushNo(serialNo, wheels, entryTime);
    close();
}
