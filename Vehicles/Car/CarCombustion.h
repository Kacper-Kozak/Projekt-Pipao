#ifndef CARCOMBUSTION_H
#define CARCOMBUSTION_H

#include "Car.h"
#include "../../Drives/CombustionDrive.h"

class CarCombustion: public Car, public CombustionDrive
{
private:

public:
    CarCombustion(const QString& regNum, const QString& brand, const QString& model, int year, int numberOfDoors, double tankCap, int engPower)
        :
        Car(regNum, brand, model, year, numberOfDoors),
        CombustionDrive(tankCap, engPower) {}

    QString toString() const override {
        return Car::toString() + CombustionDrive::toString();
    }
};

#endif // CARCOMBUSTION_H
