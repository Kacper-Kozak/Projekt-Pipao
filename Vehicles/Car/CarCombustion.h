#ifndef CARCOMBUSTION_H
#define CARCOMBUSTION_H


#include "Car.h"
#include "Vehicles/CombustionDrive.h"


class CarElectric: public Car, public CombustionDrive {

private:

public:

    CarElectric(const QString& regNum, const QString& brand, const QString& model, int year, int numberOfDoors, int capacity, double TankCap, double engPower)
        : Car(regNum, brand, model, year, numberOfDoors), CombustionDrive(TankCap,engPower) {}

    QString toString() const override   {
        return Car::toString() + CombustionDrive::ToString();
    }
};



#endif // CARCOMBUSTION_H
