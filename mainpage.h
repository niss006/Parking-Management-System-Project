#ifndef MAINPAGE_H
#define MAINPAGE_H

#include <QDialog>
#include <QVector>
#include <QTime>
#include "parkbox.h"
#include "unparkbox.h"

namespace Ui { class MainPage; }

class MainPage : public QDialog
{
    Q_OBJECT

public:
    explicit MainPage(QWidget *parent = nullptr);
    ~MainPage();

private slots:
    void Parkfunc();
    void unParkfunc();
    void ongetNo(const QString &no, int wheels, const QTime &entryTime);
    void ongetSer(const QString &no, int wheels, const QTime &exitTime);

private:
    Ui::MainPage *ui;
    parkBox *parkbox;
    unparkBox *unparkbox;

    struct Vehicle {
        QString regNo;
        int wheels;      // 2=bike, 4=car
        QTime entryTime;
    };
    QVector<Vehicle> parkedVehicles;
    const int MAX_SLOTS = 10;
};

#endif // MAINPAGE_H
