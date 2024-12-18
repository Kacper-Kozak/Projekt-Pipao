#ifndef TRAM_H
#define TRAM_H
#include "PublicTransportVehicle.h"

class Tram : public PublicTransportVehicle {
private:
    int gauge;
    QString isLowFloor;
    QString powerSupply;
public:
    Tram(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces, int sideNumber, QString isModernized, int modernizationYear, int gauge, QString isLowFloor, QString powerSupply)
        : PublicTransportVehicle(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear), gauge(gauge), isLowFloor(isLowFloor), powerSupply(powerSupply) {}

    int GetGauge(){return gauge;}
    void SetGauge(int g){gauge = g;}

    QString GetIsLowFloor(){return isLowFloor;}
    void SetIsLowFloor(QString lf){isLowFloor = lf;}

    QString GetPowerSupply(){return powerSupply;}
    void SetPowerSupply(QString ps){powerSupply = ps;}
};
#endif // TRAM_H
