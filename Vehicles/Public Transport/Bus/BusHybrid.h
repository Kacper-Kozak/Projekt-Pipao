#ifndef BUSHYBRID_H
#define BUSHYBRID_H

#include "Bus.h"
#include "../../Drives/ElectricDrive.h"
#include "../../Drives/CombustionDrive.h"

class BusHybrid: public Bus, public ElectricDrive, public CombustionDrive
{
private:

public:
    BusHybrid(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces,
              int sideNumber, QString isModernized, int modernizationYear, QString isLowFloor, double battCap, int engPower, double tankCap)
        :
        Bus(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, isLowFloor),
        ElectricDrive(battCap, engPower),
        CombustionDrive(tankCap, engPower) {}

    QString toString() const override {
        return Bus::toString() + ElectricDrive::toString() + CombustionDrive::toString();
    }
};

#endif // BUSHYBRID_H
