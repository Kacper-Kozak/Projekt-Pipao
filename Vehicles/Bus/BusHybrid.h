#ifndef BUSHYBRID_H
#define BUSHYBRID_H

#include "Bus.h"
#include "../ElectricDrive.h"
#include "../CombustionDrive.h"

class BusHybrid: public Bus, public ElectricDrive, public CombustionDrive
{
private:

public:
    BusHybrid(const QString& regNum, const QString& brand, const QString& model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces, int standingPlaces,
              QString sideNumber, QString isModernized, int modernizationYear, QString isLowFloor, double battCap, double tankCap, double engPower)
        :
        Bus(regNum, brand, model, year, numberOfDoors, typeOfDrive, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, isLowFloor),
        ElectricDrive(battCap, engPower),
        CombustionDrive(tankCap, engPower) {}

    /*QString toString() const override {
        return Bus::toString() + ElectricDrive::toString() + CombustionDrive::toString();
    }*/
};

#endif // BUSHYBRID_H
