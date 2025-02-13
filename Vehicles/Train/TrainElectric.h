#ifndef TRAINELECTRIC_H
#define TRAINELECTRIC_H

#include "Train.h"
#include "../ElectricDrive.h"

class TrainElectric: public Train, public ElectricDrive
{
protected:

public:
    TrainElectric(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces, int standingPlaces,
                  QString sideNumber, QString isModernized, int modernizationYear, int numberOfCarriages, int gauge, double battCap, double engPower)
        :
        Train(regNum, brand, model, year, numberOfDoors, typeOfDrive, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, numberOfCarriages, gauge),
        ElectricDrive(battCap, engPower) {}

    /*QString toString() const override {
        return Train::toString() + ElectricDrive::toString();
    }*/
};

#endif // TRAINELECTRIC_H
