#ifndef TRUCKHYBRID_H
#define TRUCKHYBRID_H

#include "Truck.h"
#include "../../Drives/ElectricDrive.h"
#include "../../Drives/CombustionDrive.h"

class TruckHybrid: public Truck, public ElectricDrive, public CombustionDrive
{
private:

public:
    TruckHybrid(const QString& regNum, const QString& brand, const QString& model, int year, int cargoCapacity, double battCap, double tankCap, int engPower)
        :
        Truck(regNum, brand, model, year, cargoCapacity),
        ElectricDrive(battCap, engPower),
        CombustionDrive(tankCap, engPower) {}

    QString toString() const override {
        return Truck::toString() + ElectricDrive::toString() + CombustionDrive::toString();
    }
};

#endif // TRUCKHYBRID_H
