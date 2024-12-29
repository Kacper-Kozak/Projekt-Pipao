#ifndef TRAIN_H
#define TRAIN_H

#include "../PublicTransportVehicle.h"

class Train: public PublicTransportVehicle
{
private:
    int numberOfCarriages;

public:
    Train(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces,
          int sideNumber, QString isModernized, int modernizationYear, int numberOfCarriages)
        :
        PublicTransportVehicle(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear),
        numberOfCarriages(numberOfCarriages) {}

    int getNumberOfCarriages(){return numberOfCarriages;}
    void setIsLowFloor(int c){numberOfCarriages = c;}

    QString toString() const override {
        return "Train | Number of carriages: " + QString::number(numberOfCarriages) + ", " + Vehicle::toString();
    }
};

#endif // TRAIN_H
