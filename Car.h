#ifndef CAR_H
#define CAR_H
#include "Vehicle.h"


class Car: public Vehicle {

private:
    int numberOfDoors;
public:

    Car(const QString& regNum, const QString& brand, const QString& model, int year, int capacity)
        : Vehicle(regNum, brand, model, year, "Bus"), numberOfDoors(capacity) {}

    int getPassengerCapacity(){return numberOfDoors;}
    void setPassengerCapacity(int c){numberOfDoors = c;}

    QString toString() const override   {
        return "Car| number of doors: " + QString::number(numberOfDoors) + ", " + Vehicle::toString();
    }
};

#endif // CAR_H
