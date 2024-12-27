#ifndef CARELECTRIC_H
#define CARELECTRIC_H


#include "Car.h"
#include "Vehicles/ElectricDrive.h"


class CarElectric: public Car, public ElectricDrive {

private:

public:

    CarElectric(const QString& regNum, const QString& brand, const QString& model, int year, int numberOfDoors, int capacity, double BattCap, double engPower)
        : Car(regNum, brand, model, year, numberOfDoors), ElectricDrive(BattCap,engPower) {}

    QString toString() const override   {
        return Car::toString() + ElectricDrive::ToString();
    }
};



#endif // CARELECTRIC_H
