#ifndef TRAM_H
#define TRAM_H
#include "Vehicle.h"

class Tram : public Vehicle {
private:
    int seatingPlaces;
    int standingPlaces;
    int sideNumber;
    int gauge;
    int percentageOfLowFloor;
    int modernizationYear;
public:
    Tram(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces, int standingPlaces, int sideNumber, int gauge, int percentageOfLowFloor, int modernizationYear)
        : Vehicle(regNum, brand, model, year, "Tram"), seatingPlaces(seatingPlaces), standingPlaces(standingPlaces), sideNumber(sideNumber), gauge(gauge), percentageOfLowFloor(percentageOfLowFloor), modernizationYear(modernizationYear){}

    int getSeatingPlaces(){return seatingPlaces;}
    void setSeatingPlaces(int se){seatingPlaces = se;}

    int getStandingPlaces(){return standingPlaces;}
    void setStandingPlaces(int st){standingPlaces = st;}

    int getSideNumber(){return sideNumber;}
    void setSideNumber(int sn){sideNumber = sn;}

    int getGauge(){return gauge;}
    void setGauge(int g){gauge = g;}

    int getPercentageOfLowFloor(){return percentageOfLowFloor;}
    void setPercentageOfLowFloor(int lf){percentageOfLowFloor = lf;}

    int getModernizationYear(){return modernizationYear;}
    void setModernizationYear(int my){modernizationYear = my;}

    QString toString() const override {
        return "Tram: " + QString::number(seatingPlaces) + " " + QString::number(standingPlaces) + " " + QString::number(sideNumber) + " " + QString::number(gauge) + " " + QString::number(percentageOfLowFloor) + " " + QString::number(modernizationYear) + " " + Vehicle::toString();
    }
};
#endif // TRAM_H
