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

    int GetVehicleTabIndex() const;
    int GetPublicTransportVehicleTabIndex() const;

    QString GetBrand() const;
    QString GetModel() const;
    QString GetYear() const;
    QString GetRegistrationNumber() const;

    QString GetNumberOfDoors() const;

    QString GetCargoCapacity() const;

    QString GetSeatingPlaces() const;
    QString GetStandingPlaces() const;
    QString GetSideNumber() const;
    QString GetIsModernized() const;
    QString GetModernizationYear() const;
    QString GetIsLowFloor() const;

private slots:
    void on_rbnIsModernizedTrue_toggled(bool checked);

    void on_rbnIsModernizedFalse_toggled(bool checked);

private:
    Ui::AddVehicle *ui;
};

#endif // ADDVEHICLE_H
