#ifndef TRUCKELECTRIC_H
#define TRUCKELECTRIC_H

#include "Truck.h"
#include "../../Drives/ElectricDrive.h"

class TruckElectric: public Truck, public ElectricDrive
{
private:

public:
    TruckElectric(const QString& regNum, const QString& brand, const QString& model, int year, int cargoCapacity, double battCap, int engPower)
        :
        Truck(regNum, brand, model, year, cargoCapacity),
        ElectricDrive(battCap, engPower) {}

    QString toString() const override {
        return Truck::toString() + ElectricDrive::toString();
    }
};

#endif // TRUCKELECTRIC_H
