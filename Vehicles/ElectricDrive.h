#ifndef ELECTRICDRIVE_H
#include <QString>




class ElectricDrive {
private:
    double batteryCapacity;
    double enginePower;

public:
    ElectricDrive(double BattCap, double engPower): batteryCapacity(BattCap), enginePower(engPower){}

    QString ToString() const{
        return " Drive type: Electric, Battery Capacity: " + QString::number(batteryCapacity) + ", Motor Power: " + QString::number(enginePower);
    }
};


#define ELECTRICDRIVE_H

#endif // ELECTRICDRIVE_H
