#include "mainwindow.h"
#include "Vehicles/Bus/BusCombustion.h"
#include "Vehicles/Bus/BusHybrid.h"
#include "Vehicles/Car/CarCombustion.h"
#include "Vehicles/Car/CarElectric.h"
#include "Vehicles/Car/CarHybrid.h"
#include "Vehicles/Bus/BusElectric.h"
#include "Vehicles/Train/TrainCombustion.h"
#include "Vehicles/Train/TrainElectric.h"
#include "Vehicles/Tram/Tram.h"
#include "Vehicles/Truck/TruckCombustion.h"
#include "Vehicles/Truck/TruckElectric.h"
#include "Vehicles/Truck/TruckHybrid.h"
#include "addvehicle.h"
#include "ui_mainwindow.h"

#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QFile>
#include <QFileDialog>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->tblCars->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tblTrucks->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tblBuses->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tblTrains->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tblTrams->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnAddVehicle_clicked()
{
    AddVehicle *addvehiclewindow = new AddVehicle(nullptr);
    int result = addvehiclewindow->exec();
    int mainIndex = addvehiclewindow->GetVehicleTabIndex();
    int publicTransportIndex = addvehiclewindow->GetPublicTransportVehicleTabIndex();

    if(result && mainIndex == 0)
    {
        int rows = ui->tblCars->rowCount();
        ui->tblCars->setRowCount(rows + 1);

        if(addvehiclewindow->GetTypeOfDrive() == "Combustion")
        {
            CarCombustion carCombustion = CarCombustion(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetTankCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(QString(carCombustion.getBrand())),
                new QTableWidgetItem(QString(carCombustion.getModel())),
                new QTableWidgetItem(QString::number(carCombustion.getYear())),
                new QTableWidgetItem(QString(carCombustion.getRegistrationNumber())),
                new QTableWidgetItem(QString::number(carCombustion.getNumberOfDoors())),
                new QTableWidgetItem(QString(carCombustion.getTypeOfDrive())),
                new QTableWidgetItem(QString::number(carCombustion.getEnginePower())),
                new QTableWidgetItem(QString::number(carCombustion.getTankCapacity())),
            };

            for(int columns = 0; columns <= 7; columns += 1)
            {
                ui->tblCars->setItem(rows,columns,vehicleItem[columns]);
            }
        }

        if(addvehiclewindow->GetTypeOfDrive() == "Hybrid")
        {
            CarHybrid carHybrid = CarHybrid(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetBatteryCapacity(),
                addvehiclewindow->GetEnginePower(),
                addvehiclewindow->GetTankCapacity()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(QString(carHybrid.getBrand())),
                new QTableWidgetItem(QString(carHybrid.getModel())),
                new QTableWidgetItem(QString::number(carHybrid.getYear())),
                new QTableWidgetItem(QString(carHybrid.getRegistrationNumber())),
                new QTableWidgetItem(QString::number(carHybrid.getNumberOfDoors())),
                new QTableWidgetItem(QString(carHybrid.getTypeOfDrive())),
                new QTableWidgetItem(QString::number(carHybrid.CombustionDrive::getEnginePower())),
                new QTableWidgetItem(QString::number(carHybrid.getTankCapacity())),
                new QTableWidgetItem(QString::number(carHybrid.getBatteryCapacity())),
            };

            for(int columns = 0; columns <= 8; columns += 1)
            {
                ui->tblCars->setItem(rows,columns,vehicleItem[columns]);
            }
        }

        if(addvehiclewindow->GetTypeOfDrive() == "Electric")
        {
            CarElectric carElectric = CarElectric(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetBatteryCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(QString(carElectric.getBrand())),
                new QTableWidgetItem(QString(carElectric.getModel())),
                new QTableWidgetItem(QString::number(carElectric.getYear())),
                new QTableWidgetItem(QString(carElectric.getRegistrationNumber())),
                new QTableWidgetItem(QString::number(carElectric.getNumberOfDoors())),
                new QTableWidgetItem(QString(carElectric.getTypeOfDrive())),
                new QTableWidgetItem(QString::number(carElectric.getEnginePower())),
                new QTableWidgetItem(QString::number(carElectric.getBatteryCapacity())),
            };

            for(int columns = 0; columns <= 6; columns += 1)
            {
                ui->tblCars->setItem(rows,columns,vehicleItem[columns]);
            }
            ui->tblCars->setItem(rows,8,vehicleItem[7]);
        }
    }

    if(result && mainIndex == 1)
    {
        int rows = ui->tblTrucks->rowCount();
        ui->tblTrucks->setRowCount(rows + 1);

        if(addvehiclewindow->GetTypeOfDrive() == "Combustion")
        {
            TruckCombustion truckCombustion = TruckCombustion(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(), addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetCargoCapacity(),
                addvehiclewindow->GetTankCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(QString(truckCombustion.getBrand())),
                new QTableWidgetItem(QString(truckCombustion.getModel())),
                new QTableWidgetItem(QString::number(truckCombustion.getYear())),
                new QTableWidgetItem(QString(truckCombustion.getRegistrationNumber())),
                new QTableWidgetItem(QString::number(truckCombustion.getNumberOfDoors())),
                new QTableWidgetItem(QString(truckCombustion.getTypeOfDrive())),
                new QTableWidgetItem(QString::number(truckCombustion.getCargoCapacity())),
                new QTableWidgetItem(QString::number(truckCombustion.getEnginePower())),
                new QTableWidgetItem(QString::number(truckCombustion.getTankCapacity())),
            };

            for(int columns = 0; columns <= 8; columns += 1)
            {
                ui->tblTrucks->setItem(rows,columns,vehicleItem[columns]);
            }
        }

        if(addvehiclewindow->GetTypeOfDrive() == "Hybrid")
        {
            TruckHybrid truckHybrid = TruckHybrid(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(), addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetCargoCapacity(),
                addvehiclewindow->GetBatteryCapacity(),
                addvehiclewindow->GetEnginePower(),
                addvehiclewindow->GetTankCapacity()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(QString(truckHybrid.getBrand())),
                new QTableWidgetItem(QString(truckHybrid.getModel())),
                new QTableWidgetItem(QString::number(truckHybrid.getYear())),
                new QTableWidgetItem(QString(truckHybrid.getRegistrationNumber())),
                new QTableWidgetItem(QString::number(truckHybrid.getNumberOfDoors())),
                new QTableWidgetItem(QString(truckHybrid.getTypeOfDrive())),
                new QTableWidgetItem(QString::number(truckHybrid.getCargoCapacity())),
                new QTableWidgetItem(QString::number(truckHybrid.CombustionDrive::getEnginePower())),
                new QTableWidgetItem(QString::number(truckHybrid.getTankCapacity())),
                new QTableWidgetItem(QString::number(truckHybrid.getBatteryCapacity())),
            };

            for(int columns = 0; columns <= 9; columns += 1)
            {
                ui->tblTrucks->setItem(rows,columns,vehicleItem[columns]);
            }
        }

        if(addvehiclewindow->GetTypeOfDrive() == "Electric")
        {
            TruckElectric truckElectric = TruckElectric(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetCargoCapacity(),
                addvehiclewindow->GetBatteryCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(QString(truckElectric.getBrand())),
                new QTableWidgetItem(QString(truckElectric.getModel())),
                new QTableWidgetItem(QString::number(truckElectric.getYear())),
                new QTableWidgetItem(QString(truckElectric.getRegistrationNumber())),
                new QTableWidgetItem(QString::number(truckElectric.getNumberOfDoors())),
                new QTableWidgetItem(QString(truckElectric.getTypeOfDrive())),
                new QTableWidgetItem(QString::number(truckElectric.getCargoCapacity())),
                new QTableWidgetItem(QString::number(truckElectric.getEnginePower())),
                new QTableWidgetItem(QString::number(truckElectric.getBatteryCapacity())),
            };

            for(int columns = 0; columns <= 7; columns += 1)
            {
                ui->tblTrucks->setItem(rows,columns,vehicleItem[columns]);
            }
            ui->tblTrucks->setItem(rows,9,vehicleItem[8]);
        }
    }

    if(result && mainIndex == 2 && publicTransportIndex == 0)
    {
        int rows = ui->tblBuses->rowCount();
        ui->tblBuses->setRowCount(rows + 1);

        if(addvehiclewindow->GetTypeOfDrive() == "Combustion")
        {
            BusCombustion busCombustion = BusCombustion(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetSeatingPlaces().toInt(),
                addvehiclewindow->GetStandingPlaces().toInt(),
                addvehiclewindow->GetSideNumber(),
                addvehiclewindow->GetIsModernized(),
                addvehiclewindow->GetModernizationYear().toInt(),
                addvehiclewindow->GetIsLowFloor(),
                addvehiclewindow->GetTankCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(busCombustion.getBrand()),
                new QTableWidgetItem(busCombustion.getModel()),
                new QTableWidgetItem(QString::number(busCombustion.getYear())),
                new QTableWidgetItem(busCombustion.getRegistrationNumber()),
                new QTableWidgetItem(QString::number(busCombustion.getNumberOfDoors())),
                new QTableWidgetItem(busCombustion.getTypeOfDrive()),
                new QTableWidgetItem(QString::number(busCombustion.getSeatingPlaces())),
                new QTableWidgetItem(QString::number(busCombustion.getStandingPlaces())),
                new QTableWidgetItem(busCombustion.getSideNumber()),
                new QTableWidgetItem(busCombustion.getIsModernized()),
                new QTableWidgetItem(QString::number(busCombustion.getModernizationYear())),
                new QTableWidgetItem(busCombustion.getIsLowFloor()),
                new QTableWidgetItem(QString::number(busCombustion.getEnginePower())),
                new QTableWidgetItem(QString::number(busCombustion.getTankCapacity()))
            };

            for(int columns = 0; columns <= 13; columns += 1)
            {
                ui->tblBuses->setItem(rows,columns,vehicleItem[columns]);
            }
        }

        if(addvehiclewindow->GetTypeOfDrive() == "Hybrid")
        {
            BusHybrid busHybrid = BusHybrid(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetSeatingPlaces().toInt(),
                addvehiclewindow->GetStandingPlaces().toInt(),
                addvehiclewindow->GetSideNumber(),
                addvehiclewindow->GetIsModernized(),
                addvehiclewindow->GetModernizationYear().toInt(),
                addvehiclewindow->GetIsLowFloor(),
                addvehiclewindow->GetBatteryCapacity(),
                addvehiclewindow->GetTankCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(busHybrid.getBrand()),
                new QTableWidgetItem(busHybrid.getModel()),
                new QTableWidgetItem(QString::number(busHybrid.getYear())),
                new QTableWidgetItem(busHybrid.getRegistrationNumber()),
                new QTableWidgetItem(QString::number(busHybrid.getNumberOfDoors())),
                new QTableWidgetItem(busHybrid.getTypeOfDrive()),
                new QTableWidgetItem(QString::number(busHybrid.getSeatingPlaces())),
                new QTableWidgetItem(QString::number(busHybrid.getStandingPlaces())),
                new QTableWidgetItem(busHybrid.getSideNumber()),
                new QTableWidgetItem(busHybrid.getIsModernized()),
                new QTableWidgetItem(QString::number(busHybrid.getModernizationYear())),
                new QTableWidgetItem(busHybrid.getIsLowFloor()),
                new QTableWidgetItem(QString::number(busHybrid.CombustionDrive::getEnginePower())),
                new QTableWidgetItem(QString::number(busHybrid.getBatteryCapacity())),
                new QTableWidgetItem(QString::number(busHybrid.getTankCapacity()))
            };

            for(int columns = 0; columns <= 14; columns += 1)
            {
                ui->tblBuses->setItem(rows,columns,vehicleItem[columns]);
            }
        }

        if(addvehiclewindow->GetTypeOfDrive() == "Electric")
        {
            BusElectric busElectric = BusElectric(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetSeatingPlaces().toInt(),
                addvehiclewindow->GetStandingPlaces().toInt(),
                addvehiclewindow->GetSideNumber(),
                addvehiclewindow->GetIsModernized(),
                addvehiclewindow->GetModernizationYear().toInt(),
                addvehiclewindow->GetIsLowFloor(),
                addvehiclewindow->GetBatteryCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(busElectric.getBrand()),
                new QTableWidgetItem(busElectric.getModel()),
                new QTableWidgetItem(QString::number(busElectric.getYear())),
                new QTableWidgetItem(busElectric.getRegistrationNumber()),
                new QTableWidgetItem(QString::number(busElectric.getNumberOfDoors())),
                new QTableWidgetItem(busElectric.getTypeOfDrive()),
                new QTableWidgetItem(QString::number(busElectric.getSeatingPlaces())),
                new QTableWidgetItem(QString::number(busElectric.getStandingPlaces())),
                new QTableWidgetItem(busElectric.getSideNumber()),
                new QTableWidgetItem(busElectric.getIsModernized()),
                new QTableWidgetItem(QString::number(busElectric.getModernizationYear())),
                new QTableWidgetItem(busElectric.getIsLowFloor()),
                new QTableWidgetItem(QString::number(busElectric.getEnginePower())),
                new QTableWidgetItem(QString::number(busElectric.getBatteryCapacity()))
            };

            for(int columns = 0; columns <= 12; columns += 1)
            {
                ui->tblBuses->setItem(rows,columns,vehicleItem[columns]);
            }
            ui->tblBuses->setItem(rows,14,vehicleItem[13]);
        }
    }

    if(result && mainIndex == 2 && publicTransportIndex == 1)
    {
        int rows = ui->tblTrams->rowCount();
        ui->tblTrams->setRowCount(rows + 1);

        Tram tram = Tram(
            addvehiclewindow->GetRegistrationNumber(),
            addvehiclewindow->GetBrand(),
            addvehiclewindow->GetModel(),
            addvehiclewindow->GetYear(),
            addvehiclewindow->GetNumberOfDoors(),
            "Electric",
            addvehiclewindow->GetSeatingPlaces().toInt(),
            addvehiclewindow->GetStandingPlaces().toInt(),
            addvehiclewindow->GetSideNumber(),
            addvehiclewindow->GetIsModernized(),
            addvehiclewindow->GetModernizationYear().toInt(),
            addvehiclewindow->GetBatteryCapacity(),
            addvehiclewindow->GetEnginePower(),
            addvehiclewindow->GetGauge(),
            addvehiclewindow->GetIsLowFloor()
        );

        QTableWidgetItem *vehicleItem[] = {
            new QTableWidgetItem(tram.getBrand()),
            new QTableWidgetItem(tram.getModel()),
            new QTableWidgetItem(QString::number(tram.getYear())),
            new QTableWidgetItem(tram.getRegistrationNumber()),
            new QTableWidgetItem(QString::number(tram.getNumberOfDoors())),
            new QTableWidgetItem(tram.getTypeOfDrive()),
            new QTableWidgetItem(QString::number(tram.getSeatingPlaces())),
            new QTableWidgetItem(QString::number(tram.getStandingPlaces())),
            new QTableWidgetItem(tram.getSideNumber()),
            new QTableWidgetItem(tram.getIsModernized()),
            new QTableWidgetItem(QString::number(tram.getModernizationYear())),
            new QTableWidgetItem(QString::number(tram.getGauge())),
            new QTableWidgetItem(tram.getIsLowFloor()),
            new QTableWidgetItem(QString::number(tram.getEnginePower())),
            new QTableWidgetItem(QString::number(tram.getBatteryCapacity()))
        };

        for(int columns = 0; columns <= 14; columns += 1)
        {
            ui->tblTrams->setItem(rows,columns,vehicleItem[columns]);
        }
    }

    if(result && mainIndex == 2 && publicTransportIndex == 2)
    {
        if(addvehiclewindow->GetTypeOfDrive() == "Combustion")
        {
            int rows = ui->tblTrains->rowCount();
            ui->tblTrains->setRowCount(rows + 1);

            TrainCombustion trainCombustion = TrainCombustion(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetSeatingPlaces().toInt(),
                addvehiclewindow->GetStandingPlaces().toInt(),
                addvehiclewindow->GetSideNumber(),
                addvehiclewindow->GetIsModernized(),
                addvehiclewindow->GetModernizationYear().toInt(),
                addvehiclewindow->GetNumberOfCarriages(),
                addvehiclewindow->GetGaugeTrain(),
                addvehiclewindow->GetTankCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(QString(trainCombustion.getBrand())),
                new QTableWidgetItem(QString(trainCombustion.getModel())),
                new QTableWidgetItem(QString::number(trainCombustion.getYear())),
                new QTableWidgetItem(QString(trainCombustion.getRegistrationNumber())),
                new QTableWidgetItem(QString::number(trainCombustion.getNumberOfDoors())),
                new QTableWidgetItem(QString(trainCombustion.getTypeOfDrive())),
                new QTableWidgetItem(QString::number(trainCombustion.getSeatingPlaces())),
                new QTableWidgetItem(QString::number(trainCombustion.getStandingPlaces())),
                new QTableWidgetItem(trainCombustion.getSideNumber()),
                new QTableWidgetItem(trainCombustion.getIsModernized()),
                new QTableWidgetItem(QString::number(trainCombustion.getModernizationYear())),
                new QTableWidgetItem(QString::number(trainCombustion.getGaugeTrain())),
                new QTableWidgetItem(QString::number(trainCombustion.getNumberOfCarriages())),
                new QTableWidgetItem(QString::number(trainCombustion.getEnginePower())),
                new QTableWidgetItem(QString::number(trainCombustion.getTankCapacity())),
            };

            for(int columns = 0; columns <= 14; columns += 1)
            {
                ui->tblTrains->setItem(rows,columns,vehicleItem[columns]);
            }
        }

        if(addvehiclewindow->GetTypeOfDrive() == "Electric")
        {
            int rows = ui->tblTrains->rowCount();
            ui->tblTrains->setRowCount(rows + 1);

            TrainElectric trainElectric = TrainElectric(
                addvehiclewindow->GetRegistrationNumber(),
                addvehiclewindow->GetBrand(),
                addvehiclewindow->GetModel(),
                addvehiclewindow->GetYear(),
                addvehiclewindow->GetNumberOfDoors(),
                addvehiclewindow->GetTypeOfDrive(),
                addvehiclewindow->GetSeatingPlaces().toInt(),
                addvehiclewindow->GetStandingPlaces().toInt(),
                addvehiclewindow->GetSideNumber(),
                addvehiclewindow->GetIsModernized(),
                addvehiclewindow->GetModernizationYear().toInt(),
                addvehiclewindow->GetNumberOfCarriages(),
                addvehiclewindow->GetGaugeTrain(),
                addvehiclewindow->GetBatteryCapacity(),
                addvehiclewindow->GetEnginePower()
            );

            QTableWidgetItem *vehicleItem [] = {
                new QTableWidgetItem(QString(trainElectric.getBrand())),
                new QTableWidgetItem(QString(trainElectric.getModel())),
                new QTableWidgetItem(QString::number(trainElectric.getYear())),
                new QTableWidgetItem(QString(trainElectric.getRegistrationNumber())),
                new QTableWidgetItem(QString::number(trainElectric.getNumberOfDoors())),
                new QTableWidgetItem(QString(trainElectric.getTypeOfDrive())),
                new QTableWidgetItem(QString::number(trainElectric.getSeatingPlaces())),
                new QTableWidgetItem(QString::number(trainElectric.getStandingPlaces())),
                new QTableWidgetItem(trainElectric.getSideNumber()),
                new QTableWidgetItem(trainElectric.getIsModernized()),
                new QTableWidgetItem(QString::number(trainElectric.getModernizationYear())),
                new QTableWidgetItem(QString::number(trainElectric.getGaugeTrain())),
                new QTableWidgetItem(QString::number(trainElectric.getNumberOfCarriages())),
                new QTableWidgetItem(QString::number(trainElectric.getEnginePower())),
                new QTableWidgetItem(QString::number(trainElectric.getBatteryCapacity())),
            };

            for(int columns = 0; columns <= 13; columns += 1)
            {
                ui->tblTrains->setItem(rows,columns,vehicleItem[columns]);
            }
            ui->tblTrains->setItem(rows,15,vehicleItem[14]);
        }
    }
    delete addvehiclewindow;
}

void MainWindow::on_btnRemoveVehicle_clicked()
{
    int tabIndex = ui->tabVehicles->currentIndex();
    if(tabIndex == 0)
    {
        int row = ui->tblCars->currentRow();
        ui->tblCars->removeRow(row);
    }
    else if(tabIndex == 1)
    {
        int row = ui->tblTrucks->currentRow();
        ui->tblTrucks->removeRow(row);
    }
    else if(tabIndex == 2)
    {
        int row = ui->tblBuses->currentRow();
        ui->tblBuses->removeRow(row);
    }
    else if(tabIndex == 3)
    {
        int row = ui->tblTrams->currentRow();
        ui->tblTrams->removeRow(row);
    }
    else if(tabIndex == 4)
    {
        int row = ui->tblTrains->currentRow();
        ui->tblTrains->removeRow(row);
    }
}

void MainWindow::on_btnLoadFromFile_clicked()
{
    try
    {
        QString filename = QFileDialog::getOpenFileName(this, "Load File", "", "JSON Files (*.json);;All Files (*)");
        if (filename.isEmpty())
        {
            return;
        }

        QFile file(filename);
        if(!file.open(QIODevice::ReadOnly))
        {
            return;
        }

        QByteArray data = file.readAll();
        file.close();

        QJsonDocument doc = QJsonDocument::fromJson(data);
        QJsonObject root = doc.object();

        QJsonArray carsArray, trucksArray, busesArray, tramsArray, trainsArray;

        carsArray = root["cars"].toArray();
        ui->tblCars->setRowCount(0);

        for(const QJsonValue &val : carsArray)
        {
            QJsonObject car = val.toObject();
            int row = ui->tblCars->rowCount();

            ui->tblCars->insertRow(row);
            ui->tblCars->setItem(row, 0, new QTableWidgetItem(car["brand"].toString()));
            ui->tblCars->setItem(row, 1, new QTableWidgetItem(car["model"].toString()));
            ui->tblCars->setItem(row, 2, new QTableWidgetItem(QString::number(car["year"].toInt())));
            ui->tblCars->setItem(row, 3, new QTableWidgetItem(car["registrationNumber"].toString()));
            ui->tblCars->setItem(row, 4, new QTableWidgetItem(QString::number(car["numberOfDoors"].toInt())));

            QString drive = car["typeOfDrive"].toString();
            ui->tblCars->setItem(row, 5, new QTableWidgetItem(drive));
            ui->tblCars->setItem(row, 6, new QTableWidgetItem(QString::number(car["enginePower"].toDouble())));

            if(drive == "Combustion" || drive == "Hybrid")
            {
                ui->tblCars->setItem(row, 7, new QTableWidgetItem(QString::number(car["tankCapacity"].toDouble())));
            }

            if(drive == "Electric" || drive == "Hybrid")
            {
                ui->tblCars->setItem(row, 8, new QTableWidgetItem(QString::number(car["batteryCapacity"].toDouble())));
            }
        }

        trucksArray = root["trucks"].toArray();
        ui->tblTrucks->setRowCount(0);

        for(const QJsonValue &val : trucksArray)
        {
            QJsonObject truck = val.toObject();
            int row = ui->tblTrucks->rowCount();

            ui->tblTrucks->insertRow(row);
            ui->tblTrucks->setItem(row, 0, new QTableWidgetItem(truck["brand"].toString()));
            ui->tblTrucks->setItem(row, 1, new QTableWidgetItem(truck["model"].toString()));
            ui->tblTrucks->setItem(row, 2, new QTableWidgetItem(QString::number(truck["year"].toInt())));
            ui->tblTrucks->setItem(row, 3, new QTableWidgetItem(truck["registrationNumber"].toString()));
            ui->tblTrucks->setItem(row, 4, new QTableWidgetItem(QString::number(truck["numberOfDoors"].toInt())));

            QString drive = truck["typeOfDrive"].toString();
            ui->tblTrucks->setItem(row, 5, new QTableWidgetItem(drive));
            ui->tblTrucks->setItem(row, 6, new QTableWidgetItem(QString::number(truck["cargoCapacity"].toInt())));
            ui->tblTrucks->setItem(row, 7, new QTableWidgetItem(QString::number(truck["enginePower"].toDouble())));

            if(drive == "Combustion" || drive == "Hybrid")
            {
                ui->tblTrucks->setItem(row, 8, new QTableWidgetItem(QString::number(truck["tankCapacity"].toDouble())));
            }

            if(drive == "Electric" || drive == "Hybrid")
            {
                ui->tblTrucks->setItem(row, 9, new QTableWidgetItem(QString::number(truck["batteryCapacity"].toDouble())));
            }
        }

        busesArray = root["buses"].toArray();
        ui->tblBuses->setRowCount(0);

        for(const QJsonValue &val : busesArray)
        {
            QJsonObject bus = val.toObject();
            int row = ui->tblBuses->rowCount();

            ui->tblBuses->insertRow(row);
            ui->tblBuses->setItem(row, 0, new QTableWidgetItem(bus["brand"].toString()));
            ui->tblBuses->setItem(row, 1, new QTableWidgetItem(bus["model"].toString()));
            ui->tblBuses->setItem(row, 2, new QTableWidgetItem(QString::number(bus["year"].toInt())));
            ui->tblBuses->setItem(row, 3, new QTableWidgetItem(bus["registrationNumber"].toString()));
            ui->tblBuses->setItem(row, 4, new QTableWidgetItem(QString::number(bus["numberOfDoors"].toInt())));

            QString drive = bus["typeOfDrive"].toString();
            ui->tblBuses->setItem(row, 5, new QTableWidgetItem(drive));
            ui->tblBuses->setItem(row, 6, new QTableWidgetItem(QString::number(bus["seatingPlaces"].toInt())));
            ui->tblBuses->setItem(row, 7, new QTableWidgetItem(QString::number(bus["standingPlaces"].toInt())));
            ui->tblBuses->setItem(row, 8, new QTableWidgetItem(bus["sideNumber"].toString()));
            ui->tblBuses->setItem(row, 9, new QTableWidgetItem(bus["isModernized"].toString()));
            ui->tblBuses->setItem(row, 10, new QTableWidgetItem(QString::number(bus["modernizationYear"].toInt())));
            ui->tblBuses->setItem(row, 11, new QTableWidgetItem(bus["isLowFloor"].toString()));
            ui->tblBuses->setItem(row, 12, new QTableWidgetItem(QString::number(bus["enginePower"].toDouble())));

            if(drive == "Combustion" || drive == "Hybrid")
            {
                ui->tblBuses->setItem(row, 13, new QTableWidgetItem(QString::number(bus["tankCapacity"].toDouble())));
            }

            if(drive == "Electric" || drive == "Hybrid")
            {
                ui->tblBuses->setItem(row, 14, new QTableWidgetItem(QString::number(bus["batteryCapacity"].toDouble())));
            }
        }

        tramsArray = root["trams"].toArray();
        ui->tblTrams->setRowCount(0);

        for(const QJsonValue &val : tramsArray)
        {
            QJsonObject tram = val.toObject();
            int row = ui->tblTrams->rowCount();

            ui->tblTrams->insertRow(row);
            ui->tblTrams->setItem(row, 0, new QTableWidgetItem(tram["brand"].toString()));
            ui->tblTrams->setItem(row, 1, new QTableWidgetItem(tram["model"].toString()));
            ui->tblTrams->setItem(row, 2, new QTableWidgetItem(QString::number(tram["year"].toInt())));
            ui->tblTrams->setItem(row, 3, new QTableWidgetItem(tram["registrationNumber"].toString()));
            ui->tblTrams->setItem(row, 4, new QTableWidgetItem(QString::number(tram["numberOfDoors"].toInt())));
            ui->tblTrams->setItem(row, 5, new QTableWidgetItem(tram["typeOfDrive"].toString()));
            ui->tblTrams->setItem(row, 6, new QTableWidgetItem(QString::number(tram["seatingPlaces"].toInt())));
            ui->tblTrams->setItem(row, 7, new QTableWidgetItem(QString::number(tram["standingPlaces"].toInt())));
            ui->tblTrams->setItem(row, 8, new QTableWidgetItem(tram["sideNumber"].toString()));
            ui->tblTrams->setItem(row, 9, new QTableWidgetItem(tram["isModernized"].toString()));
            ui->tblTrams->setItem(row, 10, new QTableWidgetItem(QString::number(tram["modernizationYear"].toInt())));
            ui->tblTrams->setItem(row, 11, new QTableWidgetItem(QString::number(tram["gauge"].toInt())));
            ui->tblTrams->setItem(row, 12, new QTableWidgetItem(tram["isLowFloor"].toString()));
            ui->tblTrams->setItem(row, 13, new QTableWidgetItem(QString::number(tram["enginePower"].toDouble())));
            ui->tblTrams->setItem(row, 14, new QTableWidgetItem(QString::number(tram["batteryCapacity"].toDouble())));
        }

        trainsArray = root["trains"].toArray();
        ui->tblTrains->setRowCount(0);

        for(const QJsonValue &val : trainsArray)
        {
            QJsonObject train = val.toObject();
            int row = ui->tblTrains->rowCount();

            ui->tblTrains->insertRow(row);
            ui->tblTrains->setItem(row, 0, new QTableWidgetItem(train["brand"].toString()));
            ui->tblTrains->setItem(row, 1, new QTableWidgetItem(train["model"].toString()));
            ui->tblTrains->setItem(row, 2, new QTableWidgetItem(QString::number(train["year"].toInt())));
            ui->tblTrains->setItem(row, 3, new QTableWidgetItem(train["registrationNumber"].toString()));
            ui->tblTrains->setItem(row, 4, new QTableWidgetItem(QString::number(train["numberOfDoors"].toInt())));

            QString drive = train["typeOfDrive"].toString();
            ui->tblTrains->setItem(row, 5, new QTableWidgetItem(drive));
            ui->tblTrains->setItem(row, 6, new QTableWidgetItem(QString::number(train["seatingPlaces"].toInt())));
            ui->tblTrains->setItem(row, 7, new QTableWidgetItem(QString::number(train["standingPlaces"].toInt())));
            ui->tblTrains->setItem(row, 8, new QTableWidgetItem(train["sideNumber"].toString()));
            ui->tblTrains->setItem(row, 9, new QTableWidgetItem(train["isModernized"].toString()));
            ui->tblTrains->setItem(row, 10, new QTableWidgetItem(QString::number(train["modernizationYear"].toInt())));
            ui->tblTrains->setItem(row, 11, new QTableWidgetItem(QString::number(train["gauge"].toInt())));
            ui->tblTrains->setItem(row, 12, new QTableWidgetItem(QString::number(train["numberOfCarriages"].toInt())));
            ui->tblTrains->setItem(row, 13, new QTableWidgetItem(QString::number(train["enginePower"].toDouble())));

            if(drive == "Combustion")
            {
                ui->tblTrains->setItem(row, 14, new QTableWidgetItem(QString::number(train["tankCapacity"].toDouble())));
            }

            if(drive == "Electric")
            {
                ui->tblTrains->setItem(row, 15, new QTableWidgetItem(QString::number(train["batteryCapacity"].toDouble())));
            }
        }
    }
    catch(std::exception e)
    {
        QString what = e.what();
        QMessageBox::warning(this, "Błąd!", "Wyrzucono następujący wyjątek: " + what);
    }
    catch(...)
    {
        QMessageBox::warning(this, "Błąd!", "Wyrzucono nieznany wyjątek");
    }
}

void MainWindow::on_btnSaveToFIle_clicked()
{
    try
    {
        QString filename = QFileDialog::getSaveFileName(this, "Save File", "", "JSON Files (*.json);;All Files (*)");
        if (filename.isEmpty())
        {
            return;
        }

        QJsonObject root;
        QJsonArray carsArray, trucksArray, busesArray, tramsArray, trainsArray;

        for(int i = 0; i < ui->tblCars->rowCount(); ++i)
        {
            QJsonObject car;
            car["brand"] = ui->tblCars->item(i, 0)->text();
            car["model"] = ui->tblCars->item(i, 1)->text();
            car["year"] = ui->tblCars->item(i, 2)->text().toInt();
            car["registrationNumber"] = ui->tblCars->item(i, 3)->text();
            car["numberOfDoors"] = ui->tblCars->item(i, 4)->text().toInt();

            QString drive = ui->tblCars->item(i, 5)->text();
            car["typeOfDrive"] = drive;
            car["enginePower"] = ui->tblCars->item(i, 6)->text().toDouble();

            if(drive == "Combustion" || drive == "Hybrid")
            {
                car["tankCapacity"] = ui->tblCars->item(i, 7)->text().toDouble();
            }

            if(drive == "Electric" || drive == "Hybrid")
            {
                car["batteryCapacity"] = ui->tblCars->item(i, 8)->text().toDouble();
            }

            carsArray.append(car);
        }
        root["cars"] = carsArray;

        for(int i = 0; i < ui->tblTrucks->rowCount(); ++i)
        {
            QJsonObject truck;
            truck["brand"] = ui->tblTrucks->item(i, 0)->text();
            truck["model"] = ui->tblTrucks->item(i, 1)->text();
            truck["year"] = ui->tblTrucks->item(i, 2)->text().toInt();
            truck["registrationNumber"] = ui->tblTrucks->item(i, 3)->text();
            truck["numberOfDoors"] = ui->tblTrucks->item(i, 4)->text().toInt();

            QString drive = ui->tblTrucks->item(i, 5)->text();
            truck["typeOfDrive"] = drive;
            truck["cargoCapacity"] = ui->tblTrucks->item(i, 6)->text().toInt();
            truck["enginePower"] = ui->tblTrucks->item(i, 7)->text().toDouble();

            if(drive == "Combustion" || drive == "Hybrid")
            {
                truck["tankCapacity"] = ui->tblTrucks->item(i, 8)->text().toDouble();
            }

            if(drive == "Electric" || drive == "Hybrid")
            {
                truck["batteryCapacity"] = ui->tblTrucks->item(i, 9)->text().toDouble();
            }

            trucksArray.append(truck);
        }
        root["trucks"] = trucksArray;

        for (int i = 0; i < ui->tblBuses->rowCount(); ++i)
        {
            QJsonObject bus;
            bus["brand"] = ui->tblBuses->item(i, 0)->text();
            bus["model"] = ui->tblBuses->item(i, 1)->text();
            bus["year"] = ui->tblBuses->item(i, 2)->text().toInt();
            bus["registrationNumber"] = ui->tblBuses->item(i, 3)->text();
            bus["numberOfDoors"] = ui->tblBuses->item(i, 4)->text().toInt();

            QString drive = ui->tblBuses->item(i, 5)->text();
            bus["typeOfDrive"] = drive;
            bus["seatingPlaces"] = ui->tblBuses->item(i, 6)->text().toInt();
            bus["standingPlaces"] = ui->tblBuses->item(i, 7)->text().toInt();
            bus["sideNumber"] = ui->tblBuses->item(i, 8)->text();
            bus["isModernized"] = ui->tblBuses->item(i, 9)->text();
            bus["modernizationYear"] = ui->tblBuses->item(i, 10)->text().toInt();
            bus["isLowFloor"] = ui->tblBuses->item(i, 11)->text();
            bus["enginePower"] = ui->tblBuses->item(i, 12)->text().toDouble();

            if(drive == "Combustion" || drive == "Hybrid")
            {
                bus["tankCapacity"] = ui->tblBuses->item(i, 13)->text().toDouble();
            }

            if(drive == "Electric" || drive == "Hybrid")
            {
                bus["batteryCapacity"] = ui->tblBuses->item(i, 14)->text().toDouble();
            }

            busesArray.append(bus);
        }
        root["buses"] = busesArray;

        for (int i = 0; i < ui->tblTrams->rowCount(); ++i)
        {
            QJsonObject tram;
            tram["brand"] = ui->tblTrams->item(i, 0)->text();
            tram["model"] = ui->tblTrams->item(i, 1)->text();
            tram["year"] = ui->tblTrams->item(i, 2)->text().toInt();
            tram["registrationNumber"] = ui->tblTrams->item(i, 3)->text();
            tram["numberOfDoors"] = ui->tblTrams->item(i, 4)->text().toInt();
            tram["typeOfDrive"] = ui->tblTrams->item(i, 5)->text();
            tram["seatingPlaces"] = ui->tblTrams->item(i, 6)->text().toInt();
            tram["standingPlaces"] = ui->tblTrams->item(i, 7)->text().toInt();
            tram["sideNumber"] = ui->tblTrams->item(i, 8)->text();
            tram["isModernized"] = ui->tblTrams->item(i, 9)->text();
            tram["modernizationYear"] = ui->tblTrams->item(i, 10)->text().toInt();
            tram["gauge"] = ui->tblTrams->item(i, 11)->text().toInt();
            tram["isLowFloor"] = ui->tblTrams->item(i, 12)->text();
            tram["enginePower"] = ui->tblTrams->item(i, 13)->text().toDouble();
            tram["batteryCapacity"] = ui->tblTrams->item(i, 14)->text().toDouble();

            tramsArray.append(tram);
        }
        root["trams"] = tramsArray;

        for (int i = 0; i < ui->tblTrains->rowCount(); ++i)
        {
            QJsonObject train;
            train["brand"] = ui->tblTrains->item(i, 0)->text();
            train["model"] = ui->tblTrains->item(i, 1)->text();
            train["year"] = ui->tblTrains->item(i, 2)->text().toInt();
            train["registrationNumber"] = ui->tblTrains->item(i, 3)->text();
            train["numberOfDoors"] = ui->tblTrains->item(i, 4)->text().toInt();

            QString drive = ui->tblTrains->item(i, 5)->text();
            train["typeOfDrive"] = drive;
            train["seatingPlaces"] = ui->tblTrains->item(i, 6)->text().toInt();
            train["standingPlaces"] = ui->tblTrains->item(i, 7)->text().toInt();
            train["sideNumber"] = ui->tblTrains->item(i, 8)->text();
            train["isModernized"] = ui->tblTrains->item(i, 9)->text();
            train["modernizationYear"] = ui->tblTrains->item(i, 10)->text().toInt();
            train["gauge"] = ui->tblTrains->item(i, 11)->text().toInt();
            train["numberOfCarriages"] = ui->tblTrains->item(i, 12)->text().toInt();
            train["enginePower"] = ui->tblTrains->item(i, 13)->text().toDouble();

            if(drive == "Combustion")
            {
                train["tankCapacity"] = ui->tblTrains->item(i, 14)->text().toDouble();
            }

            if(drive == "Electric")
            {
                train["batteryCapacity"] = ui->tblTrains->item(i, 15)->text().toDouble();
            }

            trainsArray.append(train);
        }
        root["trains"] = trainsArray;

        QFile file(filename);
        if(file.open(QIODevice::WriteOnly))
        {
            file.write(QJsonDocument(root).toJson());
            file.close();
        }
    }
    catch(std::exception e)
    {
        QString what = e.what();
        QMessageBox::warning(this, "Błąd!", "Wyrzucono następujący wyjątek: " + what);
    }
    catch(...)
    {
        QMessageBox::warning(this, "Błąd!", "Wyrzucono nieznany wyjątek");
    }
}
































