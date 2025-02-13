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
    int GetYear() const;
    QString GetRegistrationNumber() const;
    int GetNumberOfDoors() const;
    QString GetTypeOfDrive() const;

    //For all vehicles but not in vehicle class
    double GetEnginePower() const;

    //Combustion vehicles
    double GetTankCapacity() const;

    //Electric vehicles
    double GetBatteryCapacity() const;

    //Car

    //Truck
    double GetCargoCapacity() const;

    //Public transport vehicles
    QString GetSeatingPlaces() const;
    QString GetStandingPlaces() const;
    QString GetSideNumber() const;
    QString GetIsModernized() const;
    QString GetModernizationYear() const;

    //Bus
    QString GetIsLowFloor() const;

    //Tram
    int GetGauge() const;
    QString GetIsLowFloorTr() const;

    //Train
    int GetGaugeTrain() const;
    int GetNumberOfCarriages() const;

private slots:
    void on_rbnIsModernizedTrue_toggled(bool checked);
    void on_rbnIsModernizedFalse_toggled(bool checked);

    void on_tabPublicTransportVehicles_currentChanged(int index);

    void on_tabVehicles_currentChanged(int index);

private:
    Ui::AddVehicle *ui;
};

#endif // ADDVEHICLE_H
