#ifndef TRUCKELECTRIC_H
#define TRUCKELECTRIC_H

#include "Truck.h"
#include "../ElectricDrive.h"

class TruckElectric: public Truck, public ElectricDrive
{
private:

public:
    TruckElectric(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, double cargoCapacity, double battCap, double engPower)
        :
        Truck(regNum, brand, model, year, numberOfDoors, typeOfDrive, cargoCapacity),
        ElectricDrive(battCap, engPower) {}

    /*QString toString() const override {
        return Truck::toString() + ElectricDrive::toString();
    }*/
};

#endif // TRUCKELECTRIC_H
