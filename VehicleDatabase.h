#ifndef VEHICLEDATABASE_H
#define VEHICLEDATABASE_H
#include <vector>
#include <memory>
#include <QString>
#include <QDebug>
#include "Vehicles/Vehicle.h"

using namespace std;

class VehicleDatabase {
private:
    vector<shared_ptr<Vehicle>> vehicles;     //shared_ptr to mądry wskaźnik, który automatycznie usunie wskazywany obiekt gdy przypisze mu się inny obiekt

public:
    void addVehicle(shared_ptr<Vehicle> vehicle) {
        vehicles.push_back(vehicle);
        qDebug() << "Vehicle added:" << vehicle->toString();
    }

    bool removeVehicle(const QString& registrationNumber) {
        for (auto it = vehicles.begin(); it != vehicles.end(); ++it) {
            if ((*it)->getRegistrationNumber() == registrationNumber) {
                qDebug() << "Vehicle removed:" << (*it)->toString();
                vehicles.erase(it);
                return true;
            }
        }
        qDebug() << "Vehicle with registration number" << registrationNumber << "not found.";
        return false;
    }

    bool displayAllVehicles() const {
        if (vehicles.empty()) {
            qDebug() << "No vehicles in the database.";
            return false;
        }
        for (const auto& vehicle : vehicles) {
            //tutaj zaimplementować wyświetlanie na widgecie z front endu
            qDebug() << vehicle->toString();
        }
        return true;
    }

    size_t getVehicleCount() const {
        return vehicles.size();
    }
};











#endif // VEHICLEDATABASE_H
