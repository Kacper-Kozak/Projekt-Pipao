#ifndef TRUCK_H
#define TRUCK_H
#include "Vehicle.h"


class Truck: public Vehicle {

private:
    int cargoCapacity;
public:

    Truck(const QString& regNum, const QString& brand, const QString& model, int year, int capacity)
        :
        Vehicle(regNum, brand, model, year),
        cargoCapacity(capacity) {}

    int getCargoCapacity(){return cargoCapacity;}
    void setCargoCapacity(int c){cargoCapacity = c;}

    QString toString() const override   {
        return "Truck| cargo capacity: " + QString::number(cargoCapacity) + ", " + Vehicle::toString();
    }
};

#endif // TRUCK_H
