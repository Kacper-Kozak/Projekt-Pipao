#ifndef TRUCKCOMBUSTION_H
#define TRUCKCOMBUSTION_H

#include "Truck.h"
#include "../../Drives/CombustionDrive.h"

class TruckCombustion: public Truck, public CombustionDrive
{
private:

public:
    TruckCombustion(const QString& regNum, const QString& brand, const QString& model, int year, int cargoCapacity, double tankCap, int engPower)
        :
        Truck(regNum, brand, model, year, cargoCapacity),
        CombustionDrive(tankCap, engPower) {}

    QString toString() const override {
        return Truck::toString() + CombustionDrive::toString();
    }
};

#endif // TRUCKCOMBUSTION_H
