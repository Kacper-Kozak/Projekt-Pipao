#ifndef TRUCKCOMBUSTION_H
#define TRUCKCOMBUSTION_H

#include "Truck.h"
#include "../CombustionDrive.h"

class TruckCombustion: public Truck, public CombustionDrive
{
private:

public:
    TruckCombustion(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, double cargoCapacity, double tankCap, double engPower)
        :
        Truck(regNum, brand, model, year, numberOfDoors, typeOfDrive, cargoCapacity),
        CombustionDrive(tankCap, engPower) {}
};

#endif // TRUCKCOMBUSTION_H
