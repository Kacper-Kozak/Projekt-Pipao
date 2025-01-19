#ifndef ELECTRICDRIVE_H
#define ELECTRICDRIVE_H

#include <QString>

class ElectricDrive
{
private:
    double batteryCapacity;
    int enginePower;

public:
    ElectricDrive(double battCap, int engPower): batteryCapacity(battCap), enginePower(engPower){}

    QString toString() const {
        return " Drive type: Electric, Battery Capacity: " + QString::number(batteryCapacity) + ", Motor Power: " + QString::number(enginePower);
    }

    double getBatteryCapacity(){return batteryCapacity;}
    int getEnginePower(){return enginePower;}
};

#endif // ELECTRICDRIVE_H
