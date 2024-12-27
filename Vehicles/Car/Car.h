#ifndef CAR_H
#define CAR_H

#include "../Vehicle.h"

class Car: public Vehicle
{
private:
    int numberOfDoors;

public:
    Car(const QString& regNum, const QString& brand, const QString& model, int year, int numberOfDoors)
        :
        Vehicle(regNum, brand, model, year),
        numberOfDoors(numberOfDoors) {}

    int getNumberOfDoors(){return numberOfDoors;}
    void setNumberOfDoors(int d){numberOfDoors = d;}

    QString toString() const override {
        return "Car| Number of doors: " + QString::number(numberOfDoors) + ", " + Vehicle::toString();
    }
};

#endif // CAR_H
