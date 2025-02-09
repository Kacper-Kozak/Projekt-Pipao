#include "mainwindow.h"
#include "Vehicles/Car/Car.h"
#include "Vehicles/Truck/Truck.h"
#include "Vehicles/Bus/Bus.h"
#include "Vehicles/Bus/BusElectric.h"
#include "Vehicles/Tram/Tram.h"
#include "addvehicle.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->tblBuses->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tblTrolleybuses->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tblCars->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tblTrams->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tblTrucks->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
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
        Car car = Car(addvehiclewindow->GetRegistrationNumber(), addvehiclewindow->GetBrand(), addvehiclewindow->GetModel(), addvehiclewindow->GetYear().toInt(), addvehiclewindow->GetNumberOfDoors().toInt());

        int rows = ui->tblCars->rowCount();
        ui->tblCars->setRowCount(rows + 1);

        QTableWidgetItem *vehicleItem [] = {
            new QTableWidgetItem(QString(car.getBrand())),
            new QTableWidgetItem(QString(car.getModel())),
            new QTableWidgetItem(QString::number(car.getYear())),
            new QTableWidgetItem(QString(car.getRegistrationNumber())),
            new QTableWidgetItem(QString::number(car.getNumberOfDoors())),
        };

        for(int columns = 0; columns <= 4; columns += 1)
        {
            ui->tblCars->setItem(rows,columns,vehicleItem[columns]);
        }
    }
    if(result && mainIndex == 1)
    {
        Truck truck = Truck(addvehiclewindow->GetRegistrationNumber(), addvehiclewindow->GetBrand(), addvehiclewindow->GetModel(), addvehiclewindow->GetYear().toInt(), addvehiclewindow->GetCargoCapacity().toInt());

        int rows = ui->tblTrucks->rowCount();
        ui->tblTrucks->setRowCount(rows + 1);

        QTableWidgetItem *vehicleItem [] = {
            new QTableWidgetItem(QString(truck.getBrand())),
            new QTableWidgetItem(QString(truck.getModel())),
            new QTableWidgetItem(QString::number(truck.getYear())),
            new QTableWidgetItem(QString(truck.getRegistrationNumber())),
            new QTableWidgetItem(QString::number(truck.getCargoCapacity())),
        };

        for(int columns = 0; columns <= 4; columns += 1)
        {
            ui->tblTrucks->setItem(rows,columns,vehicleItem[columns]);
        }
    }
    if(result && mainIndex == 2 && publicTransportIndex == 0)
    {
        Bus bus = Bus(addvehiclewindow->GetRegistrationNumber(), addvehiclewindow->GetBrand(), addvehiclewindow->GetModel(), addvehiclewindow->GetYear().toInt(), addvehiclewindow->GetSeatingPlaces().toInt(), addvehiclewindow->GetStandingPlaces().toInt(), addvehiclewindow->GetSideNumber().toInt(), addvehiclewindow->GetIsModernized(), addvehiclewindow->GetModernizationYear().toInt(), addvehiclewindow->GetIsLowFloor());

        int rows = ui->tblBuses->rowCount();
        ui->tblBuses->setRowCount(rows + 1);

        QTableWidgetItem *vehicleItem [] = {
            new QTableWidgetItem(QString(bus.getBrand())),
            new QTableWidgetItem(QString(bus.getModel())),
            new QTableWidgetItem(QString::number(bus.getYear())),
            new QTableWidgetItem(QString(bus.getRegistrationNumber())),
            new QTableWidgetItem(QString::number(bus.getSeatingPlaces())),
            new QTableWidgetItem(QString::number(bus.getStandingPlaces())),
            new QTableWidgetItem(QString::number(bus.getSideNumber())),
            new QTableWidgetItem(QString(bus.getIsModernized())),
            new QTableWidgetItem(QString::number(bus.getModernizationYear())),
            new QTableWidgetItem(QString(bus.getIsLowFloor())),
        };

        for(int columns = 0; columns <= 9; columns += 1)
        {
            ui->tblBuses->setItem(rows,columns,vehicleItem[columns]);
        }
    }
    if(result && mainIndex == 2 && publicTransportIndex == 1)
    {

        BusElectric buselectric = BusElectric(addvehiclewindow->GetRegistrationNumber(), addvehiclewindow->GetBrand(), addvehiclewindow->GetModel(), addvehiclewindow->GetYear().toInt(), addvehiclewindow->GetSeatingPlaces().toInt(), addvehiclewindow->GetStandingPlaces().toInt(), addvehiclewindow->GetSideNumber().toInt(), addvehiclewindow->GetIsModernized(), addvehiclewindow->GetModernizationYear().toInt(), addvehiclewindow->GetIsLowFloorT(), addvehiclewindow->GetBusElectricBattCap(), addvehiclewindow->GetBusElectricEnginePwr());

        int rows = ui->tblTrolleybuses->rowCount();
        ui->tblTrolleybuses->setRowCount(rows + 1);

        QTableWidgetItem *vehicleItem [] = {
            new QTableWidgetItem(QString(buselectric.getBrand())),
            new QTableWidgetItem(QString(buselectric.getModel())),
            new QTableWidgetItem(QString::number(buselectric.getYear())),
            new QTableWidgetItem(QString(buselectric.getRegistrationNumber())),
            new QTableWidgetItem(QString::number(buselectric.getSeatingPlaces())),
            new QTableWidgetItem(QString::number(buselectric.getStandingPlaces())),
            new QTableWidgetItem(QString::number(buselectric.getSideNumber())),
            new QTableWidgetItem(QString(buselectric.getIsModernized())),
            new QTableWidgetItem(QString::number(buselectric.getModernizationYear())),
            new QTableWidgetItem(QString(buselectric.getIsLowFloor())),
            new QTableWidgetItem(QString::number(buselectric.getBatteryCapacity())),
            new QTableWidgetItem(QString::number(buselectric.getEnginePower())),
        };

        for(int columns = 0; columns <= 11; columns += 1)
        {
            ui->tblTrolleybuses->setItem(rows,columns,vehicleItem[columns]);
        }

    }
    if(result && mainIndex == 2 && publicTransportIndex == 2)
    {




        Tram tram = Tram(addvehiclewindow->GetRegistrationNumber(), addvehiclewindow->GetBrand(), addvehiclewindow->GetModel(),
                         addvehiclewindow->GetYear().toInt(), addvehiclewindow->GetSeatingPlaces().toInt(),
                         addvehiclewindow->GetStandingPlaces().toInt(), addvehiclewindow->GetSideNumber().toInt(),
                         addvehiclewindow->GetIsModernized(), addvehiclewindow->GetModernizationYear().toInt(),
                         addvehiclewindow->GetGauge().toInt(),addvehiclewindow->GetIsLowFloorTr(),addvehiclewindow->GetPowerSupplyTr(),  addvehiclewindow->GetTramBattCap(),
                         addvehiclewindow->GetTramEnginePwr());

        int rows = ui->tblTrams->rowCount();
        ui->tblTrams->setRowCount(rows + 1);

        QTableWidgetItem *vehicleItem [] = {
            new QTableWidgetItem(QString(tram.getBrand())),
            new QTableWidgetItem(QString(tram.getModel())),
            new QTableWidgetItem(QString::number(tram.getYear())),
            new QTableWidgetItem(QString(tram.getRegistrationNumber())),
            new QTableWidgetItem(QString::number(tram.getSeatingPlaces())),
            new QTableWidgetItem(QString::number(tram.getStandingPlaces())),
            new QTableWidgetItem(QString::number(tram.getSideNumber())),
            new QTableWidgetItem(QString(tram.getIsModernized())),
            new QTableWidgetItem(QString::number(tram.getModernizationYear())),
            new QTableWidgetItem(QString::number(tram.getGauge())),
            new QTableWidgetItem(QString(tram.getIsLowFloor())),
            new QTableWidgetItem(QString(tram.getPowerSupply())),
            new QTableWidgetItem(QString::number(tram.getBatteryCapacity())),
            new QTableWidgetItem(QString::number(tram.getEnginePower()))
        };

        for(int columns = 0; columns <= 13; columns += 1)
        {
            ui->tblTrams->setItem(rows,columns,vehicleItem[columns]);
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
        int row = ui->tblTrolleybuses->currentRow();
        ui->tblTrolleybuses->removeRow(row);
    }
    else if(tabIndex == 4)
    {
        int row = ui->tblTrams->currentRow();
        ui->tblTrams->removeRow(row);
    }
}

