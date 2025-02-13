#ifndef TRAM_H
#define TRAM_H

#include "../PublicTransportVehicle.h"
#include "../ElectricDrive.h"

class Tram : public PublicTransportVehicle, public ElectricDrive
{
protected:
    int gauge;
    QString isLowFloor;
public:
    Tram(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces, int standingPlaces, QString sideNumber,
         QString isModernized, int modernizationYear, double battCap, double engPower, int gauge, QString isLowFloor)
        :
        PublicTransportVehicle(regNum, brand, model, year, numberOfDoors, typeOfDrive, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear),
        ElectricDrive(battCap, engPower),
        gauge(gauge),
        isLowFloor(isLowFloor) {}

    int getGauge(){return gauge;}
    void setGauge(int g){gauge = g;}

    QString getIsLowFloor(){return isLowFloor;}
    void setIsLowFloor(QString lf){isLowFloor = lf;}

    /*QString toString() const override {
        return QString("Tram | Is low floor: %1, Gauge: %2, Power supply: %3").arg(isLowFloor).arg(gauge).arg(powerSupply) + Vehicle::toString() + ElectricDrive::toString();
    }*/
};

#endif // TRAM_H
