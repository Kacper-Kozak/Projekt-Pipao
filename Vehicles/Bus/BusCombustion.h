#ifndef BUSCOMBUSTION_H
#define BUSCOMBUSTION_H

#include "Bus.h"
#include "../CombustionDrive.h"

class BusCombustion: public Bus, public CombustionDrive
{
private:

public:
    BusCombustion(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces, int standingPlaces,
                  QString sideNumber, QString isModernized, int modernizationYear, QString isLowFloor, double tankCap, double engPower)
        :
        Bus(regNum, brand, model, year, numberOfDoors, typeOfDrive, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, isLowFloor),
        CombustionDrive(tankCap, engPower) {}

    /*QString toString() const override {
        return Bus::toString() + CombustionDrive::toString();
    }*/
};

#endif // BUSCOMBUSTION_H
