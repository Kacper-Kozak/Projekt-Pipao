#include "addvehicle.h"
#include "ui_addvehicle.h"

AddVehicle::AddVehicle(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AddVehicle)
{
    ui->setupUi(this);
}

int AddVehicle::GetTabIndex() const
{
    return ui->tabVehicles->currentIndex();
}

QString AddVehicle::GetBrand() const
{
    return ui->txtBrand->text();
}

QString AddVehicle::GetModel() const
{
    return ui->txtModel->text();
}

QString AddVehicle::GetYear() const
{
    return ui->txtYear->text();
}

QString AddVehicle::GetRegistrationNumber() const
{
    return ui->txtRegistrationNumber->text();
}

QString AddVehicle::GetNumberOfDoors() const
{
    return ui->txtNumberOfDoors->text();
}

QString AddVehicle::GetCargoCapacity() const
{
    return ui->txtCargoCapacity->text();
}

QString AddVehicle::GetSeatingPlaces() const
{
    return ui->txtSeatingPlaces->text();
}

QString AddVehicle::GetStandingPlaces() const
{
    return ui->txtStandingPlaces->text();
}

AddVehicle::~AddVehicle()
{
    delete ui;
}
