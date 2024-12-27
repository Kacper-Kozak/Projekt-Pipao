#ifndef PUBLICTRANSPORTVEHICLE_H
#define PUBLICTRANSPORTVEHICLE_H

#include "../Vehicle.h"

class PublicTransportVehicle : public Vehicle
{
private:
    int seatingPlaces;
    int standingPlaces;
    int sideNumber;
    QString isModernized;
    int modernizationYear;

public:
    PublicTransportVehicle(const QString& regNum, const QString& brand, const QString& model, int year, int seatingPlaces,
                           int standingPlaces, int sideNumber, QString isModernized, int modernizationYear)
        :
        Vehicle(regNum, brand, model, year),
        seatingPlaces(seatingPlaces),
        standingPlaces(standingPlaces),
        sideNumber(sideNumber),
        isModernized(isModernized),
        modernizationYear(modernizationYear) {}

    int getSeatingPlaces(){return seatingPlaces;}
    void setSeatingPlaces(int se){seatingPlaces = se;}

    int getStandingPlaces(){return standingPlaces;}
    void setStandingPlaces(int st){standingPlaces = st;}

    int getSideNumber(){return sideNumber;}
    void setSideNumber(int sn){sideNumber = sn;}

    QString getIsModernized(){return isModernized;}
    void setIsModernized(QString im){isModernized = im;}

    int getModernizationYear(){return modernizationYear;}
    void setModernizationYear(int my){modernizationYear = my;}
};

#endif // PUBLICTRANSPORTVEHICLE_H
