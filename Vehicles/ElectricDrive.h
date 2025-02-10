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

    /*QString toString() const {
        return " Drive type: Electric, Battery Capacity: " + QString::number(batteryCapacity) + ", Motor Power: " + QString::number(enginePower);
    }*/

    double getBatteryCapacity() { return batteryCapacity; }
    double getEnginePower() { return enginePower; }
};

#endif // ELECTRICDRIVE_H
