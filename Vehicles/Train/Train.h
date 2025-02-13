#ifndef TRAIN_H
#define TRAIN_H

#include "../PublicTransportVehicle.h"

class Train: public PublicTransportVehicle
{
protected:
    int gauge;
    int numberOfCarriages;
public:
    Train(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces, int standingPlaces,
          QString sideNumber, QString isModernized, int modernizationYear, int numberOfCarriages, int gauge)
        :
        PublicTransportVehicle(regNum, brand, model, year, numberOfDoors, typeOfDrive, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear),
        gauge(gauge),
        numberOfCarriages(numberOfCarriages){}

    int getNumberOfCarriages() { return numberOfCarriages; }
    void setNumberOfCarriages(int c) { numberOfCarriages = c; }

    int getGaugeTrain() { return gauge; }
    void setGaugeTrain(int g) { gauge = g; }

    /*QString toString() const override {
        return "Train | Number of carriages: " + QString::number(numberOfCarriages) + ", " + Vehicle::toString();
    }*/
};

#endif // TRAIN_H
