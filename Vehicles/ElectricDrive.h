#ifndef ELECTRICDRIVE_H
#include <QString>




class ElectricDrive {
private:
    double batteryCapacity;
    double enginePower;

public:
    ElectricDrive(double tankCap, double engPower): batteryCapacity(tankCap), enginePower(engPower){}

    QString ToString() const{
        return " Drive type: Electric, Tank Capacity: " + QString::number(batteryCapacity) + ", Engine Power: " + QString::number(enginePower);
    }
};


#define ELECTRICDRIVE_H

#endif // ELECTRICDRIVE_H
