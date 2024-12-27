#ifndef CARELECTRIC_H
#define CARELECTRIC_H

#include "Car.h"
#include "../../Drives/ElectricDrive.h"

class CarElectric: public Car, public ElectricDrive
{
private:

public:
    CarElectric(const QString& regNum, const QString& brand, const QString& model, int year, int numberOfDoors, double battCap, int engPower)
        :
        Car(regNum, brand, model, year, numberOfDoors),
        ElectricDrive(battCap,engPower) {}

    QString toString() const override {
        return Car::toString() + ElectricDrive::toString();
    }
};

#endif // CARELECTRIC_H
