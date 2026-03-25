#ifndef UNPARKBOX_H
#define UNPARKBOX_H

#include <QDialog>

namespace Ui { class unparkBox; }

class unparkBox : public QDialog
{
    Q_OBJECT

public:
    explicit unparkBox(QWidget *parent = nullptr);
    ~unparkBox();

signals:
    void pushSer(const QString &ser, int wheels, const QTime &exitTime);

private slots:
    void getSer();

private:
    Ui::unparkBox *ui;
};

#endif // UNPARKBOX_H
