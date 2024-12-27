#ifndef TRAINCOMBUSTION_H
#define TRAINCOMBUSTION_H

#include "Train.h"
#include "../../Drives/CombustionDrive.h"

class TrainCombustion: public Train, public CombustionDrive
{
private:

public:
    TrainCombustion(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces,
                    int sideNumber, QString isModernized, int modernizationYear, int numberOfCarriages, double tankCap, int engPower)
        :
        Train(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, numberOfCarriages),
        CombustionDrive(tankCap, engPower) {}

    QString toString() const override {
        return Train::toString() + CombustionDrive::toString();
    }
};

#endif // TRAINCOMBUSTION_H
