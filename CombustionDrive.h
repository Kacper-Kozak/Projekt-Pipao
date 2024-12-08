#ifndef COMBUSTIONVEHICLE_H
#include <QString>

class CombustionDrive {
private:
    double tankCapacity;
    int enginePower;

public:
    CombustionDrive(double tankCap, int engPower): tankCapacity(tankCap), enginePower(engPower){}

    QString ToString() const{
        return " Drive type: Combustion,  Tank Capacity: " + QString::number(tankCapacity) + ", Engine Power: " + QString::number(enginePower);
    }
};





#define COMBUSTIONVEHICLE_H

#endif // COMBUSTIONVEHICLE_H
