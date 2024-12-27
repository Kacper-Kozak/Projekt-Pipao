#ifndef BUS_H
#define BUS_H

#include "../PublicTransportVehicle.h"

class Bus: public PublicTransportVehicle
{
private:
    QString isLowFloor;

public:
    Bus(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces,
        int sideNumber, QString isModernized, int modernizationYear, QString isLowFloor)
        :
        PublicTransportVehicle(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear),
        isLowFloor(isLowFloor) {}

    QString getIsLowFloor(){return isLowFloor;}
    void setIsLowFloor(QString lf){isLowFloor = lf;}

    QString toString() const override {
        return "Bus | Is floor low: " + isLowFloor + ", " + Vehicle::toString();
    }
};

#endif // BUS_H
