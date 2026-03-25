#ifndef PARKBOX_H
#define PARKBOX_H

#include <QDialog>

namespace Ui { class parkBox; }

class parkBox : public QDialog
{
    Q_OBJECT

public:
    explicit parkBox(QWidget *parent = nullptr);
    ~parkBox();

signals:
    void pushNo(const QString &serialNo, int wheels, const QTime &entryTime);

private slots:
    void getNo();

private:
    Ui::parkBox *ui;
};

#endif // PARKBOX_H
