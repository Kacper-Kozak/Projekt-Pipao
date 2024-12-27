#ifndef TRUCK_H
#define TRUCK_H

#include "../Vehicle.h"

class Truck: public Vehicle
{
private:
    int cargoCapacity;

public:
    Truck(const QString& regNum, const QString& brand, const QString& model, int year, int cargoCapacity)
        :
        Vehicle(regNum, brand, model, year),
        cargoCapacity(cargoCapacity) {}

    int getCargoCapacity(){return cargoCapacity;}
    void setCargoCapacity(int c){cargoCapacity = c;}

    QString toString() const override   {
        return "Truck| Cargo capacity: " + QString::number(cargoCapacity) + ", " + Vehicle::toString();
    }
};

#endif // TRUCK_H
