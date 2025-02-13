#ifndef COMBUSTIONVEHICLE_H
#define COMBUSTIONVEHICLE_H

#include <QString>

class CombustionDrive
{
protected:
    double tankCapacity;
    double enginePower;
public:
    CombustionDrive(double tankCap, double engPower): tankCapacity(tankCap), enginePower(engPower){}

    double getTankCapacity() { return tankCapacity; }
    double getEnginePower() { return enginePower; }
};

#endif // COMBUSTIONVEHICLE_H
