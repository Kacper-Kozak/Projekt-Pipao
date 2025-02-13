#ifndef CARCOMBUSTION_H
#define CARCOMBUSTION_H

#include "Car.h"
#include "../CombustionDrive.h"

class CarCombustion: public Car, public CombustionDrive
{
protected:

public:
    CarCombustion(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, double tankCap, double engPower)
        :
        Car(regNum, brand, model, year, numberOfDoors, typeOfDrive),
        CombustionDrive(tankCap, engPower) {}
};

#endif // CARCOMBUSTION_H
