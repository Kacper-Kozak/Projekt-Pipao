#include "mainwindow.h"
#include "Car.h"
#include "Bus.h"
#include "Truck.h"
#include "addvehicle.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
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
            new QTableWidgetItem(QString(bus.GetIsLowFloor())),
        };

        for(int columns = 0; columns <= 9; columns += 1)
        {
            ui->tblBuses->setItem(rows,columns,vehicleItem[columns]);
        }
    }
    delete addvehiclewindow;
}
