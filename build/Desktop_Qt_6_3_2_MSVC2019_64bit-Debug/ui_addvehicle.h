/********************************************************************************
** Form generated from reading UI file 'addvehicle.ui'
**
** Created by: Qt User Interface Compiler version 6.3.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDVEHICLE_H
#define UI_ADDVEHICLE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AddVehicle
{
public:
    QDialogButtonBox *btnOKCancel;
    QTabWidget *tabVehicles;
    QWidget *Car;
    QWidget *Truck;
    QLabel *label;
    QSpinBox *sbxCargoCapacity;
    QWidget *PublicTransportVehicles;
    QTabWidget *tabPublicTransportVehicles;
    QWidget *Bus;
    QLabel *lblIsLowFloor;
    QGroupBox *grp5;
    QRadioButton *rbnIsLowFloorTrue;
    QRadioButton *rbnIsLowFloorFalse;
    QWidget *Tram;
    QLabel *lblIsLowFloorTr;
    QGroupBox *grp6;
    QRadioButton *rbnIsLowFloorTrueTr;
    QRadioButton *rbnIsLowFloorFalseTr;
    QLabel *lblGauge;
    QSpinBox *sbxGauge;
    QWidget *Train;
    QSpinBox *sbxGaugeTrain;
    QLabel *lblGaugeTrain;
    QLabel *lblNumberOfCarriages;
    QSpinBox *sbxNumberOfCarriages;
    QLabel *lblStandingPlaces;
    QLabel *lblSeatingPlaces;
    QLabel *lblSideNumber;
    QLineEdit *txtSideNumber;
    QLabel *lblModernizationYear;
    QLabel *lblIsModernized;
    QGroupBox *grp1;
    QRadioButton *rbnIsModernizedTrue;
    QRadioButton *rbnIsModernizedFalse;
    QSpinBox *sbxSeatingPlaces;
    QSpinBox *sbxStandingPlaces;
    QSpinBox *sbxModernizationYear;
    QLabel *lblBrand;
    QLabel *lblRegistrationNumber;
    QLineEdit *txtModel;
    QLineEdit *txtRegistrationNumber;
    QLineEdit *txtBrand;
    QLabel *lblYear;
    QLabel *lblModel;
    QSpinBox *sbxYear;
    QLabel *lblEnginePower;
    QLabel *lblTypeOfDrive;
    QComboBox *cbxTypeOfDrive;
    QSpinBox *sbxNumberOfDoors;
    QLabel *lblNumberOfDoors;
    QLabel *lblBatteryCapacity;
    QLabel *lblBatteryCapacity_2;
    QDoubleSpinBox *sbxEnginePower;
    QDoubleSpinBox *sbxTankCapacity;
    QDoubleSpinBox *sbxBatteryCapacity;

    void setupUi(QDialog *AddVehicle)
    {
        if (AddVehicle->objectName().isEmpty())
            AddVehicle->setObjectName(QString::fromUtf8("AddVehicle"));
        AddVehicle->resize(392, 668);
        AddVehicle->setMaximumSize(QSize(392, 668));
        btnOKCancel = new QDialogButtonBox(AddVehicle);
        btnOKCancel->setObjectName(QString::fromUtf8("btnOKCancel"));
        btnOKCancel->setGeometry(QRect(10, 630, 371, 31));
        btnOKCancel->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        tabVehicles = new QTabWidget(AddVehicle);
        tabVehicles->setObjectName(QString::fromUtf8("tabVehicles"));
        tabVehicles->setGeometry(QRect(10, 280, 371, 341));
        Car = new QWidget();
        Car->setObjectName(QString::fromUtf8("Car"));
        tabVehicles->addTab(Car, QString());
        Truck = new QWidget();
        Truck->setObjectName(QString::fromUtf8("Truck"));
        label = new QLabel(Truck);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(10, 10, 131, 21));
        sbxCargoCapacity = new QSpinBox(Truck);
        sbxCargoCapacity->setObjectName(QString::fromUtf8("sbxCargoCapacity"));
        sbxCargoCapacity->setGeometry(QRect(150, 10, 171, 22));
        sbxCargoCapacity->setMaximum(99999999);
        tabVehicles->addTab(Truck, QString());
        PublicTransportVehicles = new QWidget();
        PublicTransportVehicles->setObjectName(QString::fromUtf8("PublicTransportVehicles"));
        tabPublicTransportVehicles = new QTabWidget(PublicTransportVehicles);
        tabPublicTransportVehicles->setObjectName(QString::fromUtf8("tabPublicTransportVehicles"));
        tabPublicTransportVehicles->setGeometry(QRect(10, 160, 341, 141));
        Bus = new QWidget();
        Bus->setObjectName(QString::fromUtf8("Bus"));
        lblIsLowFloor = new QLabel(Bus);
        lblIsLowFloor->setObjectName(QString::fromUtf8("lblIsLowFloor"));
        lblIsLowFloor->setGeometry(QRect(10, 10, 131, 21));
        grp5 = new QGroupBox(Bus);
        grp5->setObjectName(QString::fromUtf8("grp5"));
        grp5->setGeometry(QRect(140, 10, 181, 21));
        rbnIsLowFloorTrue = new QRadioButton(grp5);
        rbnIsLowFloorTrue->setObjectName(QString::fromUtf8("rbnIsLowFloorTrue"));
        rbnIsLowFloorTrue->setGeometry(QRect(10, 0, 81, 20));
        rbnIsLowFloorTrue->setMouseTracking(true);
        rbnIsLowFloorTrue->setChecked(false);
        rbnIsLowFloorFalse = new QRadioButton(grp5);
        rbnIsLowFloorFalse->setObjectName(QString::fromUtf8("rbnIsLowFloorFalse"));
        rbnIsLowFloorFalse->setGeometry(QRect(100, 0, 81, 20));
        rbnIsLowFloorFalse->setMouseTracking(true);
        rbnIsLowFloorFalse->setChecked(true);
        tabPublicTransportVehicles->addTab(Bus, QString());
        Tram = new QWidget();
        Tram->setObjectName(QString::fromUtf8("Tram"));
        lblIsLowFloorTr = new QLabel(Tram);
        lblIsLowFloorTr->setObjectName(QString::fromUtf8("lblIsLowFloorTr"));
        lblIsLowFloorTr->setGeometry(QRect(10, 40, 131, 21));
        grp6 = new QGroupBox(Tram);
        grp6->setObjectName(QString::fromUtf8("grp6"));
        grp6->setGeometry(QRect(140, 40, 181, 21));
        rbnIsLowFloorTrueTr = new QRadioButton(grp6);
        rbnIsLowFloorTrueTr->setObjectName(QString::fromUtf8("rbnIsLowFloorTrueTr"));
        rbnIsLowFloorTrueTr->setGeometry(QRect(10, 0, 81, 20));
        rbnIsLowFloorTrueTr->setMouseTracking(true);
        rbnIsLowFloorTrueTr->setChecked(false);
        rbnIsLowFloorFalseTr = new QRadioButton(grp6);
        rbnIsLowFloorFalseTr->setObjectName(QString::fromUtf8("rbnIsLowFloorFalseTr"));
        rbnIsLowFloorFalseTr->setGeometry(QRect(100, 0, 81, 20));
        rbnIsLowFloorFalseTr->setMouseTracking(true);
        rbnIsLowFloorFalseTr->setChecked(true);
        lblGauge = new QLabel(Tram);
        lblGauge->setObjectName(QString::fromUtf8("lblGauge"));
        lblGauge->setGeometry(QRect(10, 10, 131, 21));
        sbxGauge = new QSpinBox(Tram);
        sbxGauge->setObjectName(QString::fromUtf8("sbxGauge"));
        sbxGauge->setGeometry(QRect(140, 10, 171, 22));
        sbxGauge->setMaximum(3000);
        tabPublicTransportVehicles->addTab(Tram, QString());
        Train = new QWidget();
        Train->setObjectName(QString::fromUtf8("Train"));
        sbxGaugeTrain = new QSpinBox(Train);
        sbxGaugeTrain->setObjectName(QString::fromUtf8("sbxGaugeTrain"));
        sbxGaugeTrain->setGeometry(QRect(140, 10, 171, 22));
        sbxGaugeTrain->setMaximum(3000);
        lblGaugeTrain = new QLabel(Train);
        lblGaugeTrain->setObjectName(QString::fromUtf8("lblGaugeTrain"));
        lblGaugeTrain->setGeometry(QRect(10, 10, 131, 21));
        lblNumberOfCarriages = new QLabel(Train);
        lblNumberOfCarriages->setObjectName(QString::fromUtf8("lblNumberOfCarriages"));
        lblNumberOfCarriages->setGeometry(QRect(10, 40, 131, 21));
        sbxNumberOfCarriages = new QSpinBox(Train);
        sbxNumberOfCarriages->setObjectName(QString::fromUtf8("sbxNumberOfCarriages"));
        sbxNumberOfCarriages->setGeometry(QRect(140, 40, 171, 22));
        sbxNumberOfCarriages->setMaximum(3000);
        tabPublicTransportVehicles->addTab(Train, QString());
        lblStandingPlaces = new QLabel(PublicTransportVehicles);
        lblStandingPlaces->setObjectName(QString::fromUtf8("lblStandingPlaces"));
        lblStandingPlaces->setGeometry(QRect(10, 40, 131, 21));
        lblSeatingPlaces = new QLabel(PublicTransportVehicles);
        lblSeatingPlaces->setObjectName(QString::fromUtf8("lblSeatingPlaces"));
        lblSeatingPlaces->setGeometry(QRect(10, 10, 131, 21));
        lblSideNumber = new QLabel(PublicTransportVehicles);
        lblSideNumber->setObjectName(QString::fromUtf8("lblSideNumber"));
        lblSideNumber->setGeometry(QRect(10, 70, 131, 21));
        txtSideNumber = new QLineEdit(PublicTransportVehicles);
        txtSideNumber->setObjectName(QString::fromUtf8("txtSideNumber"));
        txtSideNumber->setGeometry(QRect(150, 70, 171, 22));
        lblModernizationYear = new QLabel(PublicTransportVehicles);
        lblModernizationYear->setObjectName(QString::fromUtf8("lblModernizationYear"));
        lblModernizationYear->setGeometry(QRect(10, 130, 131, 21));
        lblIsModernized = new QLabel(PublicTransportVehicles);
        lblIsModernized->setObjectName(QString::fromUtf8("lblIsModernized"));
        lblIsModernized->setGeometry(QRect(10, 100, 131, 21));
        grp1 = new QGroupBox(PublicTransportVehicles);
        grp1->setObjectName(QString::fromUtf8("grp1"));
        grp1->setGeometry(QRect(150, 100, 181, 21));
        rbnIsModernizedTrue = new QRadioButton(grp1);
        rbnIsModernizedTrue->setObjectName(QString::fromUtf8("rbnIsModernizedTrue"));
        rbnIsModernizedTrue->setGeometry(QRect(10, 0, 81, 20));
        rbnIsModernizedTrue->setMouseTracking(true);
        rbnIsModernizedTrue->setChecked(false);
        rbnIsModernizedFalse = new QRadioButton(grp1);
        rbnIsModernizedFalse->setObjectName(QString::fromUtf8("rbnIsModernizedFalse"));
        rbnIsModernizedFalse->setGeometry(QRect(100, 0, 81, 20));
        rbnIsModernizedFalse->setMouseTracking(true);
        rbnIsModernizedFalse->setChecked(true);
        sbxSeatingPlaces = new QSpinBox(PublicTransportVehicles);
        sbxSeatingPlaces->setObjectName(QString::fromUtf8("sbxSeatingPlaces"));
        sbxSeatingPlaces->setGeometry(QRect(150, 10, 171, 22));
        sbxSeatingPlaces->setMinimum(1);
        sbxSeatingPlaces->setMaximum(2000);
        sbxStandingPlaces = new QSpinBox(PublicTransportVehicles);
        sbxStandingPlaces->setObjectName(QString::fromUtf8("sbxStandingPlaces"));
        sbxStandingPlaces->setGeometry(QRect(150, 40, 171, 22));
        sbxStandingPlaces->setMinimum(1);
        sbxStandingPlaces->setMaximum(2000);
        sbxModernizationYear = new QSpinBox(PublicTransportVehicles);
        sbxModernizationYear->setObjectName(QString::fromUtf8("sbxModernizationYear"));
        sbxModernizationYear->setGeometry(QRect(150, 130, 171, 22));
        sbxModernizationYear->setMaximum(10000);
        tabVehicles->addTab(PublicTransportVehicles, QString());
        lblBrand = new QLabel(AddVehicle);
        lblBrand->setObjectName(QString::fromUtf8("lblBrand"));
        lblBrand->setGeometry(QRect(10, 10, 131, 21));
        lblRegistrationNumber = new QLabel(AddVehicle);
        lblRegistrationNumber->setObjectName(QString::fromUtf8("lblRegistrationNumber"));
        lblRegistrationNumber->setGeometry(QRect(10, 100, 131, 21));
        txtModel = new QLineEdit(AddVehicle);
        txtModel->setObjectName(QString::fromUtf8("txtModel"));
        txtModel->setGeometry(QRect(150, 40, 171, 22));
        txtRegistrationNumber = new QLineEdit(AddVehicle);
        txtRegistrationNumber->setObjectName(QString::fromUtf8("txtRegistrationNumber"));
        txtRegistrationNumber->setGeometry(QRect(150, 100, 171, 22));
        txtBrand = new QLineEdit(AddVehicle);
        txtBrand->setObjectName(QString::fromUtf8("txtBrand"));
        txtBrand->setGeometry(QRect(150, 10, 171, 22));
        lblYear = new QLabel(AddVehicle);
        lblYear->setObjectName(QString::fromUtf8("lblYear"));
        lblYear->setGeometry(QRect(10, 70, 131, 21));
        lblModel = new QLabel(AddVehicle);
        lblModel->setObjectName(QString::fromUtf8("lblModel"));
        lblModel->setGeometry(QRect(10, 40, 131, 21));
        sbxYear = new QSpinBox(AddVehicle);
        sbxYear->setObjectName(QString::fromUtf8("sbxYear"));
        sbxYear->setGeometry(QRect(150, 70, 171, 22));
        sbxYear->setMinimum(1);
        sbxYear->setMaximum(10000);
        lblEnginePower = new QLabel(AddVehicle);
        lblEnginePower->setObjectName(QString::fromUtf8("lblEnginePower"));
        lblEnginePower->setGeometry(QRect(10, 190, 131, 21));
        lblTypeOfDrive = new QLabel(AddVehicle);
        lblTypeOfDrive->setObjectName(QString::fromUtf8("lblTypeOfDrive"));
        lblTypeOfDrive->setGeometry(QRect(10, 160, 131, 21));
        cbxTypeOfDrive = new QComboBox(AddVehicle);
        cbxTypeOfDrive->addItem(QString());
        cbxTypeOfDrive->addItem(QString());
        cbxTypeOfDrive->addItem(QString());
        cbxTypeOfDrive->setObjectName(QString::fromUtf8("cbxTypeOfDrive"));
        cbxTypeOfDrive->setGeometry(QRect(150, 160, 171, 22));
        sbxNumberOfDoors = new QSpinBox(AddVehicle);
        sbxNumberOfDoors->setObjectName(QString::fromUtf8("sbxNumberOfDoors"));
        sbxNumberOfDoors->setGeometry(QRect(150, 130, 171, 22));
        sbxNumberOfDoors->setMinimum(1);
        sbxNumberOfDoors->setMaximum(100);
        lblNumberOfDoors = new QLabel(AddVehicle);
        lblNumberOfDoors->setObjectName(QString::fromUtf8("lblNumberOfDoors"));
        lblNumberOfDoors->setGeometry(QRect(10, 130, 131, 21));
        lblBatteryCapacity = new QLabel(AddVehicle);
        lblBatteryCapacity->setObjectName(QString::fromUtf8("lblBatteryCapacity"));
        lblBatteryCapacity->setGeometry(QRect(10, 250, 131, 21));
        lblBatteryCapacity_2 = new QLabel(AddVehicle);
        lblBatteryCapacity_2->setObjectName(QString::fromUtf8("lblBatteryCapacity_2"));
        lblBatteryCapacity_2->setGeometry(QRect(10, 220, 131, 21));
        sbxEnginePower = new QDoubleSpinBox(AddVehicle);
        sbxEnginePower->setObjectName(QString::fromUtf8("sbxEnginePower"));
        sbxEnginePower->setGeometry(QRect(150, 190, 171, 22));
        sbxEnginePower->setMinimum(0.010000000000000);
        sbxEnginePower->setMaximum(100000000.000000000000000);
        sbxEnginePower->setSingleStep(0.010000000000000);
        sbxTankCapacity = new QDoubleSpinBox(AddVehicle);
        sbxTankCapacity->setObjectName(QString::fromUtf8("sbxTankCapacity"));
        sbxTankCapacity->setGeometry(QRect(150, 220, 171, 22));
        sbxTankCapacity->setMinimum(0.010000000000000);
        sbxTankCapacity->setMaximum(1000000.000000000000000);
        sbxTankCapacity->setSingleStep(0.010000000000000);
        sbxBatteryCapacity = new QDoubleSpinBox(AddVehicle);
        sbxBatteryCapacity->setObjectName(QString::fromUtf8("sbxBatteryCapacity"));
        sbxBatteryCapacity->setGeometry(QRect(150, 250, 171, 22));
        sbxBatteryCapacity->setMinimum(0.010000000000000);
        sbxBatteryCapacity->setMaximum(1000000.000000000000000);
        sbxBatteryCapacity->setSingleStep(0.010000000000000);

        retranslateUi(AddVehicle);
        QObject::connect(btnOKCancel, &QDialogButtonBox::accepted, AddVehicle, qOverload<>(&QDialog::accept));
        QObject::connect(btnOKCancel, &QDialogButtonBox::rejected, AddVehicle, qOverload<>(&QDialog::reject));

        tabVehicles->setCurrentIndex(0);
        tabPublicTransportVehicles->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(AddVehicle);
    } // setupUi

    void retranslateUi(QDialog *AddVehicle)
    {
        AddVehicle->setWindowTitle(QCoreApplication::translate("AddVehicle", "Add Vehicle", nullptr));
        tabVehicles->setTabText(tabVehicles->indexOf(Car), QCoreApplication::translate("AddVehicle", "Car", nullptr));
        label->setText(QCoreApplication::translate("AddVehicle", "Cargo Capacity:", nullptr));
        tabVehicles->setTabText(tabVehicles->indexOf(Truck), QCoreApplication::translate("AddVehicle", "Truck", nullptr));
        lblIsLowFloor->setText(QCoreApplication::translate("AddVehicle", "Is Low Floor:", nullptr));
        grp5->setTitle(QString());
        rbnIsLowFloorTrue->setText(QCoreApplication::translate("AddVehicle", "True", nullptr));
        rbnIsLowFloorFalse->setText(QCoreApplication::translate("AddVehicle", "False", nullptr));
        tabPublicTransportVehicles->setTabText(tabPublicTransportVehicles->indexOf(Bus), QCoreApplication::translate("AddVehicle", "Bus", nullptr));
        lblIsLowFloorTr->setText(QCoreApplication::translate("AddVehicle", "Is Low Floor:", nullptr));
        grp6->setTitle(QString());
        rbnIsLowFloorTrueTr->setText(QCoreApplication::translate("AddVehicle", "True", nullptr));
        rbnIsLowFloorFalseTr->setText(QCoreApplication::translate("AddVehicle", "False", nullptr));
        lblGauge->setText(QCoreApplication::translate("AddVehicle", "Gauge:", nullptr));
        tabPublicTransportVehicles->setTabText(tabPublicTransportVehicles->indexOf(Tram), QCoreApplication::translate("AddVehicle", "Tram", nullptr));
        lblGaugeTrain->setText(QCoreApplication::translate("AddVehicle", "Gauge:", nullptr));
        lblNumberOfCarriages->setText(QCoreApplication::translate("AddVehicle", "Number Of Carriages:", nullptr));
        tabPublicTransportVehicles->setTabText(tabPublicTransportVehicles->indexOf(Train), QCoreApplication::translate("AddVehicle", "Train", nullptr));
        lblStandingPlaces->setText(QCoreApplication::translate("AddVehicle", "Standing Places:", nullptr));
        lblSeatingPlaces->setText(QCoreApplication::translate("AddVehicle", "Seating Places:", nullptr));
        lblSideNumber->setText(QCoreApplication::translate("AddVehicle", "Side Number:", nullptr));
        lblModernizationYear->setText(QCoreApplication::translate("AddVehicle", "Modernization Year:", nullptr));
        lblIsModernized->setText(QCoreApplication::translate("AddVehicle", "Is Modernized:", nullptr));
        grp1->setTitle(QString());
        rbnIsModernizedTrue->setText(QCoreApplication::translate("AddVehicle", "True", nullptr));
        rbnIsModernizedFalse->setText(QCoreApplication::translate("AddVehicle", "False", nullptr));
        tabVehicles->setTabText(tabVehicles->indexOf(PublicTransportVehicles), QCoreApplication::translate("AddVehicle", "Public Transport Vehicles", nullptr));
        lblBrand->setText(QCoreApplication::translate("AddVehicle", "Brand:", nullptr));
        lblRegistrationNumber->setText(QCoreApplication::translate("AddVehicle", "Registration Number:", nullptr));
        lblYear->setText(QCoreApplication::translate("AddVehicle", "Year:", nullptr));
        lblModel->setText(QCoreApplication::translate("AddVehicle", "Model:", nullptr));
        lblEnginePower->setText(QCoreApplication::translate("AddVehicle", "Engine power:", nullptr));
        lblTypeOfDrive->setText(QCoreApplication::translate("AddVehicle", "Type of drive:", nullptr));
        cbxTypeOfDrive->setItemText(0, QCoreApplication::translate("AddVehicle", "Combustion", nullptr));
        cbxTypeOfDrive->setItemText(1, QCoreApplication::translate("AddVehicle", "Hybrid", nullptr));
        cbxTypeOfDrive->setItemText(2, QCoreApplication::translate("AddVehicle", "Electric", nullptr));

        lblNumberOfDoors->setText(QCoreApplication::translate("AddVehicle", "Number Of Doors:", nullptr));
        lblBatteryCapacity->setText(QCoreApplication::translate("AddVehicle", "Battery capacity:", nullptr));
        lblBatteryCapacity_2->setText(QCoreApplication::translate("AddVehicle", "Tank capacity:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AddVehicle: public Ui_AddVehicle {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDVEHICLE_H
