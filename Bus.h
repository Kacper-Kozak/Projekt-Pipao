#pragma once
#ifndef BUS_H
#define BUS_H

#include "Vehicle.h"


class Bus: public Vehicle {

private:
    int seatingPlaces;
    int standingPlaces;
public:

    Bus(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces)
        : Vehicle(regNum, brand, model, year, "Bus"), seatingPlaces(seatingPlaces), standingPlaces(standingPlaces) {}

    int getSeatingPlaces(){return seatingPlaces;}
    void setSeatingPlaces(int se){seatingPlaces = se;}

    int getStandingPlaces(){return standingPlaces;}
    void setStandingPlaces(int st){standingPlaces = st;}

    QString toString() const override   {
        return "Bus: " + QString::number(seatingPlaces) + " " + QString::number(standingPlaces) + " " + Vehicle::toString();
    }
};

#endif // BUS_H
