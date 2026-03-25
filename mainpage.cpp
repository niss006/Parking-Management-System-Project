#include "mainpage.h"
#include "ui_mainpage.h"
#include <QMessageBox>
#include <QDebug>

MainPage::MainPage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::MainPage)
    , parkbox(new parkBox(this))
    , unparkbox(new unparkBox(this))
{
    ui->setupUi(this);

    connect(ui->pushButton_2, &QPushButton::clicked, this, &MainPage::Parkfunc);
    connect(parkbox, &parkBox::pushNo, this, &MainPage::ongetNo);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainPage::unParkfunc);
    connect(unparkbox, &unparkBox::pushSer, this, &MainPage::ongetSer);
}

MainPage::~MainPage()
{
    delete ui;
    delete parkbox;
    delete unparkbox;
}

void MainPage::Parkfunc()
{
    parkbox->show();
}

void MainPage::unParkfunc()
{
    unparkbox->show();
}

void MainPage::ongetNo(const QString &no, int wheels, const QTime &entryTime)
{
    if (no.isEmpty() || (wheels != 2 && wheels != 4) || !entryTime.isValid()) {
        QMessageBox::warning(this, "Error", "Enter valid reg no, wheels (2/4), entry time!");
        return;
    }

    if (parkedVehicles.size() >= MAX_SLOTS) {
        QMessageBox::warning(this, "Parking Full",
                             QString("Sorry! Parking lot is FULL (%1/10 slots)").arg(MAX_SLOTS));
        return;
    }

    for (const auto& v : parkedVehicles) {
        if (v.regNo == no) {
            QMessageBox::warning(this, "Error", "Vehicle already parked!");
            return;
        }
    }

    Vehicle v{no, wheels, entryTime};
    parkedVehicles.append(v);

    QString type = wheels == 2 ? "Bike" : "Car";
    QMessageBox::information(this, "Parked",
                             QString("%1 PARKED\nReg: %2\nEntry: %3\nSlots left: %4/10")
                                 .arg(type).arg(no).arg(entryTime.toString()).arg(MAX_SLOTS - parkedVehicles.size()));
}

void MainPage::ongetSer(const QString &no, int wheels, const QTime &exitTime)
{
    if (no.isEmpty() || (wheels != 2 && wheels != 4) || !exitTime.isValid()) {
        QMessageBox::warning(this, "Error", "Enter valid reg no, wheels (2/4), exit time!");
        return;
    }

    for (int i = 0; i < parkedVehicles.size(); ++i) {
        Vehicle &v = parkedVehicles[i];
        if (v.regNo == no && v.wheels == wheels) {

            int entryMins = v.entryTime.hour() * 60 + v.entryTime.minute();
            int exitMins = exitTime.hour() * 60 + exitTime.minute();
            int duration = exitMins - entryMins;

            if (duration <= 0) {
                QMessageBox::warning(this, "Error", "Exit time must be AFTER entry time!");
                return;
            }

            double rate = wheels == 2 ? 5.0 : 15.0;
            double charge = duration > 30 ? (duration / 60.0) * rate : 0.0;

            QString type = wheels == 2 ? "Bike" : "Car";
            int slotsLeft = 20 - (parkedVehicles.size() - 1);

            // **FIXED FORMATTING**
            QMessageBox::information(this, "Unparked",
                                     QString("%1 UNPARKED\n"
                                             "Reg: %2\n"
                                             "Entry: %3\n"
                                             "Exit: %4\n"
                                             "Duration: %5h %6m\n"
                                             "CHARGE: $%7\n"
                                             "Slots available: %8/20")
                                         .arg(type)
                                         .arg(no)
                                         .arg(v.entryTime.toString("hh:mm"))
                                         .arg(exitTime.toString("hh:mm"))
                                         .arg(duration/60)
                                         .arg(duration%60)
                                         .arg(QString::number(charge, 'f', 2))  // FIXED: $12.50 format
                                         .arg(slotsLeft));  // FIXED: int only

            parkedVehicles.removeAt(i);
            return;
        }
    }
    QMessageBox::warning(this, "Error", "Vehicle not found!");
}
