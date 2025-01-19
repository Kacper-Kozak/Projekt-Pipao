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

    //Tab index managament
    int GetVehicleTabIndex() const;
    int GetPublicTransportVehicleTabIndex() const;

    //Vehicle
    QString GetBrand() const;
    QString GetModel() const;
    QString GetYear() const;
    QString GetRegistrationNumber() const;

    //Car
    QString GetNumberOfDoors() const;

    //Truck
    QString GetCargoCapacity() const;

    //Public transport vehicles
    QString GetSeatingPlaces() const;
    QString GetStandingPlaces() const;
    QString GetSideNumber() const;
    QString GetIsModernized() const;
    QString GetModernizationYear() const;

    //Bus
    QString GetIsLowFloor() const;

    //Trolleybus
    QString GetIsLowFloorT() const;
    double GetBusElectricBattCap() const;
    int GetBusElectricEnginePwr() const;
    //QString GetPowerSupply() const; //depreceated

    //Tram
    QString GetGauge() const;
    QString GetIsLowFloorTr() const;
    QString GetPowerSupplyTr() const;
    double GetTramBattCap() const;
    int GetTramEnginePwr() const;




private slots:
    void on_rbnIsModernizedTrue_toggled(bool checked);
    void on_rbnIsModernizedFalse_toggled(bool checked);

private:
    Ui::AddVehicle *ui;
};

#endif // ADDVEHICLE_H
