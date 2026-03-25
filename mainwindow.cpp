#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "mainpage.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::Login);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::Login()
{
    QString UserName  = ui -> lineEdit_username -> text();
    QString Password = ui-> lineEdit_password -> text();
    if(UserName == "Nis06" && Password == "nis06")
    {
        QMessageBox::information(this, "Parking Lot", "Login Success!");
        MainPage *mp = new MainPage();
        mp->show();

        this->hide();
    }
    else
    {
        QMessageBox::warning(this,"Parking Lot", "Enter Valid Credentials");
    }
}


void MainWindow::Cancel()
{
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Parking Lot", "Are you sure you want to close the application?", QMessageBox::Yes | QMessageBox::No);
    if(reply == QMessageBox::Yes)
    {
        QApplication::quit();
    }
}

