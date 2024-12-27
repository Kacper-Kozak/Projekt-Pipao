#ifndef COMBUSTIONVEHICLE_H
#define COMBUSTIONVEHICLE_H

#include <QString>

class CombustionDrive
{
private:
    double tankCapacity;
    int enginePower;

public:
    CombustionDrive(double tankCap, int engPower): tankCapacity(tankCap), enginePower(engPower){}

    QString toString() const {
        return " Drive type: Combustion,  Tank Capacity: " + QString::number(tankCapacity) + ", Engine Power: " + QString::number(enginePower);
    }
};

#endif // COMBUSTIONVEHICLE_H
