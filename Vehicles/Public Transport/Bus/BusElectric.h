#ifndef BUSELECTRIC_H
#define BUSELECTRIC_H

#include "Bus.h"
#include "../../Drives/ElectricDrive.h"

class BusElectric: public Bus, public ElectricDrive
{
private:

public:
    BusElectric(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces,
                int sideNumber, QString isModernized, int modernizationYear, QString isLowFloor, double battCap, int engPower)
        :
        Bus(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, isLowFloor),
        ElectricDrive(battCap, engPower) {}

    QString toString() const override {
        return Bus::toString() + ElectricDrive::toString();
    }
};

#endif // BUSELECTRIC_H
