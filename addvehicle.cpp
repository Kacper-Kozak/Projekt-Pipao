#include "addvehicle.h"
#include "ui_addvehicle.h"

AddVehicle::AddVehicle(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AddVehicle)
{
    ui->setupUi(this);
}

int AddVehicle::GetVehicleTabIndex() const
{
    return ui->tabVehicles->currentIndex();
}

int AddVehicle::GetPublicTransportVehicleTabIndex() const
{
    return ui->tabPublicTransportVehicles->currentIndex();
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

QString AddVehicle::GetSideNumber() const
{
    return ui->txtSideNumber->text();
}

QString AddVehicle::GetIsModernized() const
{
    if(ui->rbnIsModernizedTrue->isChecked())
    {
        return ui->rbnIsModernizedTrue->text();
    }

    if(ui->rbnIsModernizedFalse->isChecked())
    {
        return ui->rbnIsModernizedFalse->text();
    }
}

QString AddVehicle::GetModernizationYear() const
{
    return ui->txtModernizationYear->text();
}

QString AddVehicle::GetIsLowFloor() const
{
    if(ui->rbnIsModernizedTrue->isChecked())
    {
        return ui->rbnIsLowFloorTrue->text();
    }

    if(ui->rbnIsModernizedFalse->isChecked())
    {
        return ui->rbnIsLowFloorFalse->text();
    }
}

void AddVehicle::on_rbnIsModernizedTrue_toggled(bool checked)
{
    if(checked)
    {
        ui->txtModernizationYear->setReadOnly(false);
    }
}

void AddVehicle::on_rbnIsModernizedFalse_toggled(bool checked)
{
    if(checked)
    {
        ui->txtModernizationYear->setReadOnly(true);
        ui->txtModernizationYear->clear();
    }
}

AddVehicle::~AddVehicle()
{
    delete ui;
}
