#ifndef ELECTRICDRIVE_H
#define ELECTRICDRIVE_H

#include <QString>

class ElectricDrive
{
protected:
    double batteryCapacity;
    double enginePower;
public:
    ElectricDrive(double battCap, double engPower): batteryCapacity(battCap), enginePower(engPower){}

    double getBatteryCapacity() { return batteryCapacity; }
    double getEnginePower() { return enginePower; }
};

#endif // ELECTRICDRIVE_H
