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

int AddVehicle::GetYear() const
{
    return ui->sbxYear->text().toInt();
}

QString AddVehicle::GetRegistrationNumber() const
{
    return ui->txtRegistrationNumber->text();
}

int AddVehicle::GetNumberOfDoors() const
{
    return ui->sbxNumberOfDoors->text().toInt();
}

QString AddVehicle::GetTypeOfDrive() const
{
    return ui->cbxTypeOfDrive->currentText();
}

double AddVehicle::GetEnginePower() const
{
    return  ui->sbxEnginePower->value();
}

double AddVehicle::GetTankCapacity() const
{
    return  ui->sbxTankCapacity->value();
}

double AddVehicle::GetBatteryCapacity() const
{
    return ui->sbxBatteryCapacity->value();
}

double AddVehicle::GetCargoCapacity() const
{
    return ui->sbxCargoCapacity->value();
}

QString AddVehicle::GetSeatingPlaces() const
{
    return ui->sbxSeatingPlaces->text();
}

QString AddVehicle::GetStandingPlaces() const
{
    return ui->sbxStandingPlaces->text();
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
    return ui->sbxModernizationYear->text();
}

QString AddVehicle::GetIsLowFloor() const
{
    if(ui->rbnIsLowFloorTrue->isChecked())
    {
        return ui->rbnIsLowFloorTrue->text();
    }

    if(ui->rbnIsLowFloorFalse->isChecked())
    {
        return ui->rbnIsLowFloorFalse->text();
    }
}

int AddVehicle::GetGauge() const
{
    return ui->sbxGauge->text().toInt();
}

QString AddVehicle::GetIsLowFloorTr() const
{
    if(ui->rbnIsLowFloorTrueTr->isChecked())
    {
        return ui->rbnIsLowFloorTrueTr->text();
    }

    if(ui->rbnIsLowFloorFalseTr->isChecked())
    {
        return ui->rbnIsLowFloorFalseTr->text();
    }
}

int AddVehicle::GetGaugeTrain() const
{
    return ui->sbxGaugeTrain->value();
}

int AddVehicle::GetNumberOfCarriages() const
{
    return ui->sbxNumberOfCarriages->value();
}

AddVehicle::~AddVehicle()
{
    delete ui;
}

void AddVehicle::on_rbnIsModernizedTrue_toggled(bool checked)
{
    if(checked)
    {
        ui->sbxModernizationYear->setReadOnly(false);
    }
}

void AddVehicle::on_rbnIsModernizedFalse_toggled(bool checked)
{
    if(checked)
    {
        ui->sbxModernizationYear->setReadOnly(true);
        ui->sbxModernizationYear->clear();
    }
}

void AddVehicle::on_tabPublicTransportVehicles_currentChanged(int index)
{
    if(index == 1)
    {
        ui->cbxTypeOfDrive->setCurrentIndex(2);
        ui->cbxTypeOfDrive->setDisabled(true);
    }
    else
    {
        ui->cbxTypeOfDrive->setDisabled(false);
    }
}


void AddVehicle::on_tabVehicles_currentChanged(int index)
{
    if(index != 2)
    {
        ui->cbxTypeOfDrive->setDisabled(false);
    }
}

