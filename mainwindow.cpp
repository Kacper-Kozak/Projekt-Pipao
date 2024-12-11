#include "mainwindow.h"
#include "Vehicle.h"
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
    if(result)
    {
        Vehicle vehicle = Vehicle(addvehiclewindow->GetRegistrationNumber(), addvehiclewindow->GetBrand(), addvehiclewindow->GetModel(), addvehiclewindow->GetYear().toInt(), "Vehicle");

        int rows = ui->tabVehicles->rowCount();
        ui->tabVehicles->setRowCount(rows + 1);

        QTableWidgetItem *vehicleItem [] = {
            new QTableWidgetItem(QString(vehicle.getBrand())),
            new QTableWidgetItem(QString(vehicle.getModel())),
            new QTableWidgetItem(QString::number(vehicle.getYear())),
            new QTableWidgetItem(QString(vehicle.getRegistrationNumber())),
        };

        for(int columns = 0; columns <= 3; columns += 1)
        {
            ui->tabVehicles->setItem(rows,columns,vehicleItem[columns]);
        }
    }
    delete addvehiclewindow;
}
