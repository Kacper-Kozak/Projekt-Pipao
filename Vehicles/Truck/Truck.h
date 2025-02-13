#ifndef TRUCK_H
#define TRUCK_H

#include "../Vehicle.h"

class Truck: public Vehicle
{
private:
    double cargoCapacity;

public:
    Truck(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, double cargoCapacity)
        :
        Vehicle(regNum, brand, model, year, numberOfDoors, typeOfDrive),
        cargoCapacity(cargoCapacity) {}

    double getCargoCapacity(){return cargoCapacity;}
    void setCargoCapacity(double c){cargoCapacity = c;}
};

#endif // TRUCK_H
