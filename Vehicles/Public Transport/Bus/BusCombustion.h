#ifndef BUSCOMBUSTION_H
#define BUSCOMBUSTION_H

#include "Bus.h"
#include "../../Drives/CombustionDrive.h"

class BusCombustion: public Bus, public CombustionDrive
{
private:

public:
    BusCombustion(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces,
                  int sideNumber, QString isModernized, int modernizationYear, QString isLowFloor, double tankCap, int engPower)
        :
        Bus(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, isLowFloor),
        CombustionDrive(tankCap, engPower) {}

    QString toString() const override {
        return Bus::toString() + CombustionDrive::toString();
    }
};

#endif // BUSCOMBUSTION_H
