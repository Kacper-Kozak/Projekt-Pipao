#ifndef TRAINELECTRIC_H
#define TRAINELECTRIC_H

#include "Train.h"
#include "../../Drives/ElectricDrive.h"

class TrainElectric: public Train, public ElectricDrive
{
private:

public:
    TrainElectric(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces,
                  int sideNumber, QString isModernized, int modernizationYear, int numberOfCarriages, double battCap, int engPower)
        :
        Train(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, numberOfCarriages),
        ElectricDrive(battCap, engPower) {}

    QString toString() const override {
        return Train::toString() + ElectricDrive::toString();
    }
};

#endif // TRAINELECTRIC_H
