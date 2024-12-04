#pragma once
#ifndef VEHICLE_H
#define VEHICLE_H
#include <QString>

class Vehicle {
private:
    QString registrationNumber;
    QString brand;
    QString model;
    int year;

public:
    Vehicle();

    Vehicle(const QString& regNum, const QString& brand, const QString& model, int year, const QString& type)
        : registrationNumber(regNum), brand(brand), model(model), year(year) {}

    QString getRegistrationNumber() const { return registrationNumber; }
    void setRegistrationNumber(const QString& regNum) { registrationNumber = regNum; }

    QString getBrand() const { return brand; }
    void setBrand(const QString& b) { brand = b; }

    QString getModel() const { return model; }
    void setModel(const QString& m) { model = m; }

    int getYear() const { return year; }
    void setYear(int y) { year = y; }



    virtual QString toString() const {
        return QString("Registration: %1, Brand: %2, Model: %3, Year: %4, Type: %5")
            .arg(registrationNumber)
            .arg(brand)
            .arg(model)
            .arg(year);
    }
};




#endif // VEHICLE_H
