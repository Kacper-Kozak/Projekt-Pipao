#ifndef CARHYBRID_H
#define CARHYBRID_H

#include "Car.h"
#include "../../Drives/ElectricDrive.h"
#include "../../Drives/CombustionDrive.h"

class CarHybrid: public Car, public ElectricDrive, public CombustionDrive
{
private:

public:
    CarHybrid(const QString& regNum, const QString& brand, const QString& model, int year, int numberOfDoors, double battCap, int engPower, double tankCap)
        :
        Car(regNum, brand, model, year, numberOfDoors),
        ElectricDrive(battCap, engPower),
        CombustionDrive(tankCap, engPower) {}

    QString toString() const override {
        return Car::toString() + ElectricDrive::toString() + CombustionDrive::toString();
    }
};

#endif // CARHYBRID_H
