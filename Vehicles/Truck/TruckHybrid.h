#ifndef TRUCKHYBRID_H
#define TRUCKHYBRID_H

#include "Truck.h"
#include "../ElectricDrive.h"
#include "../CombustionDrive.h"

class TruckHybrid: public Truck, public ElectricDrive, public CombustionDrive
{
private:

public:
    TruckHybrid(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, double cargoCapacity, double battCap, double tankCap, double engPower)
        :
        Truck(regNum, brand, model, year, numberOfDoors, typeOfDrive, cargoCapacity),
        ElectricDrive(battCap, engPower),
        CombustionDrive(tankCap, engPower) {}

    /*QString toString() const override {
        return Truck::toString() + ElectricDrive::toString() + CombustionDrive::toString();
    }*/
};

#endif // TRUCKHYBRID_H
