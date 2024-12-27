#ifndef TROLLEYBUS_H
#define TROLLEYBUS_H
#include "Bus.h"

class Trolleybus: public Bus {

private:
    QString powerSupply;
public:
    QString GetPowerSupply(){return powerSupply;}
    void SetPowerSupply(QString ps){powerSupply = ps;}

    Trolleybus(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces, int sideNumber, QString isModernized, int modernizationYear, QString isLowFloor, QString powerSupply)
        : Bus(regNum, brand, model, year, seatingPlaces, standingPlaces, sideNumber, isModernized, modernizationYear, isLowFloor), powerSupply(powerSupply) {}

    QString toString() const override   {
        return "Trolleybus | number of doors: " + QString::number(numberOfDoors) + ", " + Vehicle::toString();
    }


};

#endif // TROLLEYBUS_H
