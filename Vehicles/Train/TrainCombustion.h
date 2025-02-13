#ifndef TRAINCOMBUSTION_H
#define TRAINCOMBUSTION_H

#include "Train.h"
#include "../CombustionDrive.h"

class TrainCombustion: public Train, public CombustionDrive
{
protected:

public:
    TrainCombustion(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces, int standingPlaces,
                    QString sideNumber, QString isModernized, int modernizationYear, int numberOfCarriages, int gauge, double tankCap, double engPower)
        :
        Train(regNum, brand, model, year, numberOfDoors, typeOfDrive, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, numberOfCarriages, gauge),
        CombustionDrive(tankCap, engPower) {}

    /*QString toString() const override {
        return Train::toString() + CombustionDrive::toString();
    }*/
};

#endif // TRAINCOMBUSTION_H
