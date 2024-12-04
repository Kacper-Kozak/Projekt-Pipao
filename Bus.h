#pragma once
#ifndef BUS_H
#define BUS_H

#include "Vehicle.h"


class Bus: public Vehicle {

private:
    int passengerCapacity;
public:

    Bus(const QString& regNum, const QString& brand, const QString& model, int year, int capacity)
        : Vehicle(regNum, brand, model, year, "Bus"), passengerCapacity(capacity) {}

    int getPassengerCapacity(){return passengerCapacity;}
    void setPassengerCapacity(int c){passengerCapacity = c;}

    QString toString() const override   {
        return "Bus| passenger capacity: " + QString::number(passengerCapacity) + " " + Vehicle::toString();
    }
};



#endif // BUS_H
