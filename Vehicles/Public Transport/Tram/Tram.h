#ifndef TRAM_H
#define TRAM_H

#include "../PublicTransportVehicle.h"
#include "../../Drives/ElectricDrive.h"

class Tram : public PublicTransportVehicle, public ElectricDrive
{
private:
    int gauge;
    QString isLowFloor;
    QString powerSupply;

public:
    Tram(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces, int sideNumber,
         QString isModernized, int modernizationYear, int gauge, QString isLowFloor, QString powerSupply, , double battCap, int engPower)
        :
        PublicTransportVehicle(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear),
        gauge(gauge),
        isLowFloor(isLowFloor),
        powerSupply(powerSupply),
        ElectricDrive(battCap, engPower)
    {}

    int getGauge(){return gauge;}
    void setGauge(int g){gauge = g;}

    QString getIsLowFloor(){return isLowFloor;}
    void setIsLowFloor(QString lf){isLowFloor = lf;}

    QString getPowerSupply(){return powerSupply;}
    void setPowerSupply(QString ps){powerSupply = ps;}

    QString toString() const override {
        return QString("Tram | Is low floor: %1, Gauge: %2, Power supply: %3").arg(isLowFloor).arg(gauge).arg(powerSupply) + Vehicle::toString() + ElectricDrive::toString();
    }
};

#endif // TRAM_H
