#ifndef VEHICLE_H
#define VEHICLE_H

#include <QString>

class Vehicle
{
protected:
    QString registrationNumber;
    QString brand;
    QString model;
    int year;
    int numberOfDoors;
    QString typeOfDrive;
public:
    Vehicle();

    Vehicle(QString regNum, QString brand, QString model, int year, int numberOfDoors, QString typeOfDrive)
        : registrationNumber(regNum), brand(brand), model(model), year(year), numberOfDoors(numberOfDoors), typeOfDrive(typeOfDrive) {}

    QString getRegistrationNumber() const { return registrationNumber; }
    void setRegistrationNumber(const QString& regNum) { registrationNumber = regNum; }

    QString getBrand() const { return brand; }
    void setBrand(const QString& b) { brand = b; }

    QString getModel() const { return model; }
    void setModel(const QString& m) { model = m; }

    int getYear() const { return year; }
    void setYear(int y) { year = y; }

    int getNumberOfDoors(){return numberOfDoors;}
    void setNumberOfDoors(int d){numberOfDoors = d;}

    QString getTypeOfDrive() const { return typeOfDrive; }
    void setTypeOfDrive(const QString& top) { typeOfDrive = top; }

    /*virtual QString toString() const {
        return QString("Registration: %1, Brand: %2, Model: %3, Year: %4")
            .arg(registrationNumber)
            .arg(brand)
            .arg(model)
            .arg(year);
    }*/
};

#endif // VEHICLE_H
