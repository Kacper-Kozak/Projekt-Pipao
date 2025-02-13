#ifndef BUS_H
#define BUS_H

#include "../PublicTransportVehicle.h"

class Bus: public PublicTransportVehicle
{
private:
    QString isLowFloor;

public:
    Bus(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces, int standingPlaces,
        QString sideNumber, QString isModernized, int modernizationYear, QString isLowFloor)
        :
        PublicTransportVehicle(regNum, brand, model, year, numberOfDoors, typeOfDrive, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear),
        isLowFloor(isLowFloor) {}

    QString getIsLowFloor(){return isLowFloor;}
    void setIsLowFloor(QString lf){isLowFloor = lf;}

    /*QString toString() const override {
        return "Bus | Is floor low: " + isLowFloor + ", " + Vehicle::toString();
    }*/
};

#endif // BUS_H
