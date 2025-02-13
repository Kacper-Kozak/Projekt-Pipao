#ifndef PUBLICTRANSPORTVEHICLE_H
#define PUBLICTRANSPORTVEHICLE_H

#include "Vehicle.h"

class PublicTransportVehicle : public Vehicle
{
protected:
    int seatingPlaces;
    int standingPlaces;
    QString sideNumber;
    QString isModernized;
    int modernizationYear;
public:
    PublicTransportVehicle(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive, int seatingPlaces,
                           int standingPlaces, QString sideNumber, QString isModernized, int modernizationYear)
        :
        Vehicle(regNum, brand, model, year, numberOfDoors, typeOfDrive),
        seatingPlaces(seatingPlaces),
        standingPlaces(standingPlaces),
        sideNumber(sideNumber),
        isModernized(isModernized),
        modernizationYear(modernizationYear) {}

    int getSeatingPlaces(){return seatingPlaces;}
    void setSeatingPlaces(int se){seatingPlaces = se;}

    int getStandingPlaces(){return standingPlaces;}
    void setStandingPlaces(int st){standingPlaces = st;}

    QString getSideNumber(){return sideNumber;}
    void setSideNumber(QString sn){sideNumber = sn;}

    QString getIsModernized(){return isModernized;}
    void setIsModernized(QString im){isModernized = im;}

    int getModernizationYear(){return modernizationYear;}
    void setModernizationYear(int my){modernizationYear = my;}
};

#endif // PUBLICTRANSPORTVEHICLE_H
