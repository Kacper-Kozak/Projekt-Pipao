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
    return ui->sbxYear->text();
}

QString AddVehicle::GetRegistrationNumber() const
{
    return ui->txtRegistrationNumber->text();
}

QString AddVehicle::GetNumberOfDoors() const
{
    return ui->sbxNumberOfDoors->text();
}

QString AddVehicle::GetCargoCapacity() const
{
    return ui->sbxCargoCapacity->text();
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
/* depreceated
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

double AddVehicle::GetBusElectricBattCap() const{
    return  ui->txtTrolleybusBatCap->text().toDouble();

}
int AddVehicle::GetBusElectricEnginePwr() const{
    return ui->txtTrolleybusEngPwr->text().toInt();
}

double AddVehicle::GetTramBattCap() const{
    return  ui->txtTramBatCap->text().toDouble();

}
int AddVehicle::GetTramEnginePwr() const{
    return ui->txtTramEngPwr->text().toDouble();
}


QString AddVehicle::GetGauge() const
{
    return ui->sbxGauge->text();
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

AddVehicle::~AddVehicle()
{
    delete ui;
}
