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
    if(ui->rbnIsLowFloorTrue->isChecked())
    {
        return ui->rbnIsLowFloorTrue->text();
    }

    if(ui->rbnIsLowFloorFalse->isChecked())
    {
        return ui->rbnIsLowFloorFalse->text();
    }
}

QString AddVehicle::GetIsLowFloorT() const
{
    if(ui->rbnIsLowFloorTrueT->isChecked())
    {
        return ui->rbnIsLowFloorTrueT->text();
    }

    if(ui->rbnIsLowFloorFalseT->isChecked())
    {
        return ui->rbnIsLowFloorFalseT->text();
    }
}
/*
QString AddVehicle::GetPowerSupply() const
{
    if(ui->rbnIsPowerSupplyAC->isChecked())
    {
        return ui->rbnIsPowerSupplyAC->text();
    }

    if(ui->rbnIsPowerSupplyDC->isChecked())
    {
        return ui->rbnIsPowerSupplyDC->text();
    }
}
*/

QString AddVehicle::GetBusElectricBattCap() const{
    return ui->txtTrolleybusBatCap->text();

}
QString AddVehicle::GetBusElectricEnginePwr() const{
    return ui->txtTrolleybusEngPwr->text();
}




QString AddVehicle::GetGauge() const
{
    return ui->txtGauge->text();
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

QString AddVehicle::GetPowerSupplyTr() const
{
    if(ui->rbnIsPowerSupplyACTr->isChecked())
    {
        return ui->rbnIsPowerSupplyACTr->text();
    }

    if(ui->rbnIsPowerSupplyDCTr->isChecked())
    {
        return ui->rbnIsPowerSupplyDCTr->text();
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
