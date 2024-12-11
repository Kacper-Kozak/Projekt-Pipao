#ifndef ADDVEHICLE_H
#define ADDVEHICLE_H

#include <QDialog>

namespace Ui {
class AddVehicle;
}

class AddVehicle : public QDialog
{
    Q_OBJECT

public:
    explicit AddVehicle(QWidget *parent = nullptr);
    ~AddVehicle();

    QString GetBrand() const;
    QString GetModel() const;
    QString GetYear() const;
    QString GetRegistrationNumber() const;

private:
    Ui::AddVehicle *ui;
};

#endif // ADDVEHICLE_H
