#ifndef CARHYBRID_H
#define CARHYBRID_H

#include "Car.h"
#include "../ElectricDrive.h"
#include "../CombustionDrive.h"

class CarHybrid: public Car, public ElectricDrive, public CombustionDrive
{
private:

public:
    CarHybrid(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, double battCap, double tankCap, double engPower)
        :
        Car(regNum, brand, model, year, numberOfDoors, typeOfDrive),
        ElectricDrive(battCap, engPower),
        CombustionDrive(tankCap, engPower) {}

    /*QString toString() const override {
        return Car::toString() + ElectricDrive::toString() + CombustionDrive::toString();
    }*/
};

#endif // CARHYBRID_H
