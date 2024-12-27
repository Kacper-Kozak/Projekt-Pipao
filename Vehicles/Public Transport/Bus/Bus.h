#pragma once
#ifndef BUS_H
#define BUS_H
#include "PublicTransportVehicle.h"

class Bus: public PublicTransportVehicle {

private:
    QString isLowFloor;
public:
    QString GetIsLowFloor(){return isLowFloor;}
    void SetIsLowFloor(QString lf){isLowFloor = lf;}

    Bus(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces, int sideNumber, QString isModernized, int modernizationYear, QString isLowFloor)
        : PublicTransportVehicle(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear), isLowFloor(isLowFloor) {}
};

#endif // BUS_H
