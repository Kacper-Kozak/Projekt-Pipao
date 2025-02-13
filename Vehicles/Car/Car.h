#ifndef CAR_H
#define CAR_H

#include "../Vehicle.h"

class Car: public Vehicle
{
protected:

public:
    Car(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive)
        : Vehicle(regNum, brand, model, year, numberOfDoors, typeOfDrive) {}
};

#endif // CAR_H
