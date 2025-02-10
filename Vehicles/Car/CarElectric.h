#ifndef CARELECTRIC_H
#define CARELECTRIC_H

#include "Car.h"
#include "../ElectricDrive.h"

class CarElectric: public Car, public ElectricDrive
{
private:

public:
    CarElectric(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, double battCap, double engPower)
        :
        Car(regNum, brand, model, year, numberOfDoors, typeOfDrive),
        ElectricDrive(battCap,engPower) {}

    /*QString toString() const override {
        return Car::toString() + ElectricDrive::toString();
    }*/
};

#endif // CARELECTRIC_H
