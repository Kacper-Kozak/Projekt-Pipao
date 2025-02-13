#ifndef BUSELECTRIC_H
#define BUSELECTRIC_H

#include "Bus.h"
#include "../ElectricDrive.h"

class BusElectric: public Bus, public ElectricDrive
{
private:

public:
    BusElectric(const QString& regNum, const QString& brand, const QString& model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces, int standingPlaces,
                QString sideNumber, QString isModernized, int modernizationYear, QString isLowFloor, double battCap, double engPower)
        :
        Bus(regNum, brand, model, year, numberOfDoors, typeOfDrive, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, isLowFloor),
        ElectricDrive(battCap, engPower) {}

    /*QString toString() const override {
        return Bus::toString() + ElectricDrive::toString();
    }*/
};

#endif // BUSELECTRIC_H
