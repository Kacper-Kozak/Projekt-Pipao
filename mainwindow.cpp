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
                addvehiclewindow->GetSideNumber().toInt(),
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
                new QTableWidgetItem(QString::number(busCombustion.getSideNumber())),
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
                addvehiclewindow->GetSideNumber().toInt(),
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
                new QTableWidgetItem(QString::number(busHybrid.getSideNumber())),
                new QTableWidgetItem(busHybrid.getIsModernized()),
                new QTableWidgetItem(QString::number(busHybrid.getModernizationYear())),
                new QTableWidgetItem(busHybrid.getIsLowFloor()),
                new QTableWidgetItem(QString::number(busHybrid.getBatteryCapacity())),
                new QTableWidgetItem(QString::number(busHybrid.getTankCapacity())),
                new QTableWidgetItem(QString::number(busHybrid.CombustionDrive::getEnginePower())),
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
                addvehiclewindow->GetSideNumber().toInt(),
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
                new QTableWidgetItem(QString::number(busElectric.getSideNumber())),
                new QTableWidgetItem(busElectric.getIsModernized()),
                new QTableWidgetItem(QString::number(busElectric.getModernizationYear())),
                new QTableWidgetItem(busElectric.getIsLowFloor()),
                new QTableWidgetItem(QString::number(busElectric.getBatteryCapacity())),
                new QTableWidgetItem(QString::number(busElectric.getEnginePower()))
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
            addvehiclewindow->GetSideNumber().toInt(),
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
            new QTableWidgetItem(QString::number(tram.getEnginePower())),
            new QTableWidgetItem(QString::number(tram.getBatteryCapacity())),
            new QTableWidgetItem(QString::number(tram.getSeatingPlaces())),
            new QTableWidgetItem(QString::number(tram.getStandingPlaces())),
            new QTableWidgetItem(QString::number(tram.getSideNumber())),
            new QTableWidgetItem(tram.getIsModernized()),
            new QTableWidgetItem(QString::number(tram.getModernizationYear())),
            new QTableWidgetItem(QString::number(tram.getGauge())),
            new QTableWidgetItem(tram.getIsLowFloor())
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
                addvehiclewindow->GetSideNumber().toInt(),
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
                new QTableWidgetItem(QString::number(trainCombustion.getSideNumber())),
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
                addvehiclewindow->GetSideNumber().toInt(),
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
                new QTableWidgetItem(QString::number(trainElectric.getSideNumber())),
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

