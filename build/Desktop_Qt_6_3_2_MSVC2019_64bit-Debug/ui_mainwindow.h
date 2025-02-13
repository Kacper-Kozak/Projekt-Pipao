/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.3.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QTabWidget *tabVehicles;
    QWidget *Cars;
    QVBoxLayout *verticalLayout_2;
    QTableWidget *tblCars;
    QWidget *Trucks;
    QVBoxLayout *verticalLayout_3;
    QTableWidget *tblTrucks;
    QWidget *Buses;
    QVBoxLayout *verticalLayout_4;
    QTableWidget *tblBuses;
    QWidget *Trams;
    QVBoxLayout *verticalLayout_6;
    QTableWidget *tblTrams;
    QWidget *Trains;
    QVBoxLayout *verticalLayout_5;
    QTableWidget *tblTrains;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnLoadFromFile;
    QPushButton *btnSaveToFIle;
    QSpacerItem *horizontalSpacer;
    QPushButton *btnAddVehicle;
    QPushButton *btnRemoveVehicle;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(930, 656);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        tabVehicles = new QTabWidget(centralwidget);
        tabVehicles->setObjectName(QString::fromUtf8("tabVehicles"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(tabVehicles->sizePolicy().hasHeightForWidth());
        tabVehicles->setSizePolicy(sizePolicy);
        Cars = new QWidget();
        Cars->setObjectName(QString::fromUtf8("Cars"));
        verticalLayout_2 = new QVBoxLayout(Cars);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        tblCars = new QTableWidget(Cars);
        if (tblCars->columnCount() < 9)
            tblCars->setColumnCount(9);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(7, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tblCars->setHorizontalHeaderItem(8, __qtablewidgetitem8);
        tblCars->setObjectName(QString::fromUtf8("tblCars"));
        tblCars->setAutoFillBackground(false);
        tblCars->setSizeAdjustPolicy(QAbstractScrollArea::AdjustToContents);
        tblCars->setSortingEnabled(false);
        tblCars->horizontalHeader()->setCascadingSectionResizes(false);
        tblCars->horizontalHeader()->setMinimumSectionSize(120);
        tblCars->horizontalHeader()->setDefaultSectionSize(120);
        tblCars->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_2->addWidget(tblCars);

        tabVehicles->addTab(Cars, QString());
        Trucks = new QWidget();
        Trucks->setObjectName(QString::fromUtf8("Trucks"));
        verticalLayout_3 = new QVBoxLayout(Trucks);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        tblTrucks = new QTableWidget(Trucks);
        if (tblTrucks->columnCount() < 10)
            tblTrucks->setColumnCount(10);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(0, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(1, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(2, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(3, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(4, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(5, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(6, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(7, __qtablewidgetitem16);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(8, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        tblTrucks->setHorizontalHeaderItem(9, __qtablewidgetitem18);
        tblTrucks->setObjectName(QString::fromUtf8("tblTrucks"));
        sizePolicy.setHeightForWidth(tblTrucks->sizePolicy().hasHeightForWidth());
        tblTrucks->setSizePolicy(sizePolicy);
        tblTrucks->horizontalHeader()->setMinimumSectionSize(120);
        tblTrucks->horizontalHeader()->setDefaultSectionSize(120);

        verticalLayout_3->addWidget(tblTrucks);

        tabVehicles->addTab(Trucks, QString());
        Buses = new QWidget();
        Buses->setObjectName(QString::fromUtf8("Buses"));
        sizePolicy.setHeightForWidth(Buses->sizePolicy().hasHeightForWidth());
        Buses->setSizePolicy(sizePolicy);
        verticalLayout_4 = new QVBoxLayout(Buses);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        tblBuses = new QTableWidget(Buses);
        if (tblBuses->columnCount() < 15)
            tblBuses->setColumnCount(15);
        QTableWidgetItem *__qtablewidgetitem19 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(0, __qtablewidgetitem19);
        QTableWidgetItem *__qtablewidgetitem20 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(1, __qtablewidgetitem20);
        QTableWidgetItem *__qtablewidgetitem21 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(2, __qtablewidgetitem21);
        QTableWidgetItem *__qtablewidgetitem22 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(3, __qtablewidgetitem22);
        QTableWidgetItem *__qtablewidgetitem23 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(4, __qtablewidgetitem23);
        QTableWidgetItem *__qtablewidgetitem24 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(5, __qtablewidgetitem24);
        QTableWidgetItem *__qtablewidgetitem25 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(6, __qtablewidgetitem25);
        QTableWidgetItem *__qtablewidgetitem26 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(7, __qtablewidgetitem26);
        QTableWidgetItem *__qtablewidgetitem27 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(8, __qtablewidgetitem27);
        QTableWidgetItem *__qtablewidgetitem28 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(9, __qtablewidgetitem28);
        QTableWidgetItem *__qtablewidgetitem29 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(10, __qtablewidgetitem29);
        QTableWidgetItem *__qtablewidgetitem30 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(11, __qtablewidgetitem30);
        QTableWidgetItem *__qtablewidgetitem31 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(12, __qtablewidgetitem31);
        QTableWidgetItem *__qtablewidgetitem32 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(13, __qtablewidgetitem32);
        QTableWidgetItem *__qtablewidgetitem33 = new QTableWidgetItem();
        tblBuses->setHorizontalHeaderItem(14, __qtablewidgetitem33);
        tblBuses->setObjectName(QString::fromUtf8("tblBuses"));
        tblBuses->horizontalHeader()->setMinimumSectionSize(120);
        tblBuses->horizontalHeader()->setDefaultSectionSize(120);

        verticalLayout_4->addWidget(tblBuses);

        tabVehicles->addTab(Buses, QString());
        Trams = new QWidget();
        Trams->setObjectName(QString::fromUtf8("Trams"));
        verticalLayout_6 = new QVBoxLayout(Trams);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        tblTrams = new QTableWidget(Trams);
        if (tblTrams->columnCount() < 15)
            tblTrams->setColumnCount(15);
        QTableWidgetItem *__qtablewidgetitem34 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(0, __qtablewidgetitem34);
        QTableWidgetItem *__qtablewidgetitem35 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(1, __qtablewidgetitem35);
        QTableWidgetItem *__qtablewidgetitem36 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(2, __qtablewidgetitem36);
        QTableWidgetItem *__qtablewidgetitem37 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(3, __qtablewidgetitem37);
        QTableWidgetItem *__qtablewidgetitem38 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(4, __qtablewidgetitem38);
        QTableWidgetItem *__qtablewidgetitem39 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(5, __qtablewidgetitem39);
        QTableWidgetItem *__qtablewidgetitem40 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(6, __qtablewidgetitem40);
        QTableWidgetItem *__qtablewidgetitem41 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(7, __qtablewidgetitem41);
        QTableWidgetItem *__qtablewidgetitem42 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(8, __qtablewidgetitem42);
        QTableWidgetItem *__qtablewidgetitem43 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(9, __qtablewidgetitem43);
        QTableWidgetItem *__qtablewidgetitem44 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(10, __qtablewidgetitem44);
        QTableWidgetItem *__qtablewidgetitem45 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(11, __qtablewidgetitem45);
        QTableWidgetItem *__qtablewidgetitem46 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(12, __qtablewidgetitem46);
        QTableWidgetItem *__qtablewidgetitem47 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(13, __qtablewidgetitem47);
        QTableWidgetItem *__qtablewidgetitem48 = new QTableWidgetItem();
        tblTrams->setHorizontalHeaderItem(14, __qtablewidgetitem48);
        tblTrams->setObjectName(QString::fromUtf8("tblTrams"));
        tblTrams->horizontalHeader()->setMinimumSectionSize(120);
        tblTrams->horizontalHeader()->setDefaultSectionSize(120);

        verticalLayout_6->addWidget(tblTrams);

        tabVehicles->addTab(Trams, QString());
        Trains = new QWidget();
        Trains->setObjectName(QString::fromUtf8("Trains"));
        verticalLayout_5 = new QVBoxLayout(Trains);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        tblTrains = new QTableWidget(Trains);
        if (tblTrains->columnCount() < 16)
            tblTrains->setColumnCount(16);
        QTableWidgetItem *__qtablewidgetitem49 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(0, __qtablewidgetitem49);
        QTableWidgetItem *__qtablewidgetitem50 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(1, __qtablewidgetitem50);
        QTableWidgetItem *__qtablewidgetitem51 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(2, __qtablewidgetitem51);
        QTableWidgetItem *__qtablewidgetitem52 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(3, __qtablewidgetitem52);
        QTableWidgetItem *__qtablewidgetitem53 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(4, __qtablewidgetitem53);
        QTableWidgetItem *__qtablewidgetitem54 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(5, __qtablewidgetitem54);
        QTableWidgetItem *__qtablewidgetitem55 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(6, __qtablewidgetitem55);
        QTableWidgetItem *__qtablewidgetitem56 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(7, __qtablewidgetitem56);
        QTableWidgetItem *__qtablewidgetitem57 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(8, __qtablewidgetitem57);
        QTableWidgetItem *__qtablewidgetitem58 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(9, __qtablewidgetitem58);
        QTableWidgetItem *__qtablewidgetitem59 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(10, __qtablewidgetitem59);
        QTableWidgetItem *__qtablewidgetitem60 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(11, __qtablewidgetitem60);
        QTableWidgetItem *__qtablewidgetitem61 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(12, __qtablewidgetitem61);
        QTableWidgetItem *__qtablewidgetitem62 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(13, __qtablewidgetitem62);
        QTableWidgetItem *__qtablewidgetitem63 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(14, __qtablewidgetitem63);
        QTableWidgetItem *__qtablewidgetitem64 = new QTableWidgetItem();
        tblTrains->setHorizontalHeaderItem(15, __qtablewidgetitem64);
        tblTrains->setObjectName(QString::fromUtf8("tblTrains"));
        tblTrains->horizontalHeader()->setMinimumSectionSize(120);
        tblTrains->horizontalHeader()->setDefaultSectionSize(120);

        verticalLayout_5->addWidget(tblTrains);

        tabVehicles->addTab(Trains, QString());

        verticalLayout->addWidget(tabVehicles);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        btnLoadFromFile = new QPushButton(centralwidget);
        btnLoadFromFile->setObjectName(QString::fromUtf8("btnLoadFromFile"));

        horizontalLayout->addWidget(btnLoadFromFile);

        btnSaveToFIle = new QPushButton(centralwidget);
        btnSaveToFIle->setObjectName(QString::fromUtf8("btnSaveToFIle"));

        horizontalLayout->addWidget(btnSaveToFIle);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        btnAddVehicle = new QPushButton(centralwidget);
        btnAddVehicle->setObjectName(QString::fromUtf8("btnAddVehicle"));

        horizontalLayout->addWidget(btnAddVehicle);

        btnRemoveVehicle = new QPushButton(centralwidget);
        btnRemoveVehicle->setObjectName(QString::fromUtf8("btnRemoveVehicle"));

        horizontalLayout->addWidget(btnRemoveVehicle);


        verticalLayout->addLayout(horizontalLayout);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 930, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabVehicles->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Vehicles Registry", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tblCars->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Brand", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tblCars->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Model", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tblCars->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tblCars->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Registration Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tblCars->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Number Of Doors", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tblCars->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Type Of Drive", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tblCars->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "Engine Power", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tblCars->horizontalHeaderItem(7);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainWindow", "Tank Capacity", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tblCars->horizontalHeaderItem(8);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("MainWindow", "Battery Capacity", nullptr));
        tabVehicles->setTabText(tabVehicles->indexOf(Cars), QCoreApplication::translate("MainWindow", "Cars", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tblTrucks->horizontalHeaderItem(0);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("MainWindow", "Brand", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tblTrucks->horizontalHeaderItem(1);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("MainWindow", "Model", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tblTrucks->horizontalHeaderItem(2);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("MainWindow", "Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = tblTrucks->horizontalHeaderItem(3);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("MainWindow", "Registration Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = tblTrucks->horizontalHeaderItem(4);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("MainWindow", "Number Of Doors", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = tblTrucks->horizontalHeaderItem(5);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("MainWindow", "Type Of Drive", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = tblTrucks->horizontalHeaderItem(6);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("MainWindow", "Engine Power", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = tblTrucks->horizontalHeaderItem(7);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("MainWindow", "Cargo Capacity", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = tblTrucks->horizontalHeaderItem(8);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("MainWindow", "Tank Capacity", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = tblTrucks->horizontalHeaderItem(9);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("MainWindow", "Battery Capacity", nullptr));
        tabVehicles->setTabText(tabVehicles->indexOf(Trucks), QCoreApplication::translate("MainWindow", "Trucks", nullptr));
        QTableWidgetItem *___qtablewidgetitem19 = tblBuses->horizontalHeaderItem(0);
        ___qtablewidgetitem19->setText(QCoreApplication::translate("MainWindow", "Brand", nullptr));
        QTableWidgetItem *___qtablewidgetitem20 = tblBuses->horizontalHeaderItem(1);
        ___qtablewidgetitem20->setText(QCoreApplication::translate("MainWindow", "Model", nullptr));
        QTableWidgetItem *___qtablewidgetitem21 = tblBuses->horizontalHeaderItem(2);
        ___qtablewidgetitem21->setText(QCoreApplication::translate("MainWindow", "Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem22 = tblBuses->horizontalHeaderItem(3);
        ___qtablewidgetitem22->setText(QCoreApplication::translate("MainWindow", "Registration Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem23 = tblBuses->horizontalHeaderItem(4);
        ___qtablewidgetitem23->setText(QCoreApplication::translate("MainWindow", "Number Of Doors", nullptr));
        QTableWidgetItem *___qtablewidgetitem24 = tblBuses->horizontalHeaderItem(5);
        ___qtablewidgetitem24->setText(QCoreApplication::translate("MainWindow", "Type Of Drive", nullptr));
        QTableWidgetItem *___qtablewidgetitem25 = tblBuses->horizontalHeaderItem(6);
        ___qtablewidgetitem25->setText(QCoreApplication::translate("MainWindow", "Seating Places", nullptr));
        QTableWidgetItem *___qtablewidgetitem26 = tblBuses->horizontalHeaderItem(7);
        ___qtablewidgetitem26->setText(QCoreApplication::translate("MainWindow", "Standing Places", nullptr));
        QTableWidgetItem *___qtablewidgetitem27 = tblBuses->horizontalHeaderItem(8);
        ___qtablewidgetitem27->setText(QCoreApplication::translate("MainWindow", "Side Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem28 = tblBuses->horizontalHeaderItem(9);
        ___qtablewidgetitem28->setText(QCoreApplication::translate("MainWindow", "Is Modernized", nullptr));
        QTableWidgetItem *___qtablewidgetitem29 = tblBuses->horizontalHeaderItem(10);
        ___qtablewidgetitem29->setText(QCoreApplication::translate("MainWindow", "Modernization Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem30 = tblBuses->horizontalHeaderItem(11);
        ___qtablewidgetitem30->setText(QCoreApplication::translate("MainWindow", "Is Low Floor", nullptr));
        QTableWidgetItem *___qtablewidgetitem31 = tblBuses->horizontalHeaderItem(12);
        ___qtablewidgetitem31->setText(QCoreApplication::translate("MainWindow", "Engine Power", nullptr));
        QTableWidgetItem *___qtablewidgetitem32 = tblBuses->horizontalHeaderItem(13);
        ___qtablewidgetitem32->setText(QCoreApplication::translate("MainWindow", "Tank Capacity", nullptr));
        QTableWidgetItem *___qtablewidgetitem33 = tblBuses->horizontalHeaderItem(14);
        ___qtablewidgetitem33->setText(QCoreApplication::translate("MainWindow", "Battery Capacity", nullptr));
        tabVehicles->setTabText(tabVehicles->indexOf(Buses), QCoreApplication::translate("MainWindow", "Buses", nullptr));
        QTableWidgetItem *___qtablewidgetitem34 = tblTrams->horizontalHeaderItem(0);
        ___qtablewidgetitem34->setText(QCoreApplication::translate("MainWindow", "Brand", nullptr));
        QTableWidgetItem *___qtablewidgetitem35 = tblTrams->horizontalHeaderItem(1);
        ___qtablewidgetitem35->setText(QCoreApplication::translate("MainWindow", "Model", nullptr));
        QTableWidgetItem *___qtablewidgetitem36 = tblTrams->horizontalHeaderItem(2);
        ___qtablewidgetitem36->setText(QCoreApplication::translate("MainWindow", "Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem37 = tblTrams->horizontalHeaderItem(3);
        ___qtablewidgetitem37->setText(QCoreApplication::translate("MainWindow", "Registration Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem38 = tblTrams->horizontalHeaderItem(4);
        ___qtablewidgetitem38->setText(QCoreApplication::translate("MainWindow", "Number Of Doors", nullptr));
        QTableWidgetItem *___qtablewidgetitem39 = tblTrams->horizontalHeaderItem(5);
        ___qtablewidgetitem39->setText(QCoreApplication::translate("MainWindow", "Type Of Drive", nullptr));
        QTableWidgetItem *___qtablewidgetitem40 = tblTrams->horizontalHeaderItem(6);
        ___qtablewidgetitem40->setText(QCoreApplication::translate("MainWindow", "Engine Power", nullptr));
        QTableWidgetItem *___qtablewidgetitem41 = tblTrams->horizontalHeaderItem(7);
        ___qtablewidgetitem41->setText(QCoreApplication::translate("MainWindow", "Battery Capacity", nullptr));
        QTableWidgetItem *___qtablewidgetitem42 = tblTrams->horizontalHeaderItem(8);
        ___qtablewidgetitem42->setText(QCoreApplication::translate("MainWindow", "Seating Places", nullptr));
        QTableWidgetItem *___qtablewidgetitem43 = tblTrams->horizontalHeaderItem(9);
        ___qtablewidgetitem43->setText(QCoreApplication::translate("MainWindow", "Standing Places", nullptr));
        QTableWidgetItem *___qtablewidgetitem44 = tblTrams->horizontalHeaderItem(10);
        ___qtablewidgetitem44->setText(QCoreApplication::translate("MainWindow", "Side Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem45 = tblTrams->horizontalHeaderItem(11);
        ___qtablewidgetitem45->setText(QCoreApplication::translate("MainWindow", "Is Modernized", nullptr));
        QTableWidgetItem *___qtablewidgetitem46 = tblTrams->horizontalHeaderItem(12);
        ___qtablewidgetitem46->setText(QCoreApplication::translate("MainWindow", "Modernization Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem47 = tblTrams->horizontalHeaderItem(13);
        ___qtablewidgetitem47->setText(QCoreApplication::translate("MainWindow", "Gauge", nullptr));
        QTableWidgetItem *___qtablewidgetitem48 = tblTrams->horizontalHeaderItem(14);
        ___qtablewidgetitem48->setText(QCoreApplication::translate("MainWindow", "Is Low Floor", nullptr));
        tabVehicles->setTabText(tabVehicles->indexOf(Trams), QCoreApplication::translate("MainWindow", "Trams", nullptr));
        QTableWidgetItem *___qtablewidgetitem49 = tblTrains->horizontalHeaderItem(0);
        ___qtablewidgetitem49->setText(QCoreApplication::translate("MainWindow", "Brand", nullptr));
        QTableWidgetItem *___qtablewidgetitem50 = tblTrains->horizontalHeaderItem(1);
        ___qtablewidgetitem50->setText(QCoreApplication::translate("MainWindow", "Model", nullptr));
        QTableWidgetItem *___qtablewidgetitem51 = tblTrains->horizontalHeaderItem(2);
        ___qtablewidgetitem51->setText(QCoreApplication::translate("MainWindow", "Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem52 = tblTrains->horizontalHeaderItem(3);
        ___qtablewidgetitem52->setText(QCoreApplication::translate("MainWindow", "Registration Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem53 = tblTrains->horizontalHeaderItem(4);
        ___qtablewidgetitem53->setText(QCoreApplication::translate("MainWindow", "Number Of Doors", nullptr));
        QTableWidgetItem *___qtablewidgetitem54 = tblTrains->horizontalHeaderItem(5);
        ___qtablewidgetitem54->setText(QCoreApplication::translate("MainWindow", "Type Of Drive", nullptr));
        QTableWidgetItem *___qtablewidgetitem55 = tblTrains->horizontalHeaderItem(6);
        ___qtablewidgetitem55->setText(QCoreApplication::translate("MainWindow", "Seating Places", nullptr));
        QTableWidgetItem *___qtablewidgetitem56 = tblTrains->horizontalHeaderItem(7);
        ___qtablewidgetitem56->setText(QCoreApplication::translate("MainWindow", "Standing Places", nullptr));
        QTableWidgetItem *___qtablewidgetitem57 = tblTrains->horizontalHeaderItem(8);
        ___qtablewidgetitem57->setText(QCoreApplication::translate("MainWindow", "Side Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem58 = tblTrains->horizontalHeaderItem(9);
        ___qtablewidgetitem58->setText(QCoreApplication::translate("MainWindow", "Is Modernized", nullptr));
        QTableWidgetItem *___qtablewidgetitem59 = tblTrains->horizontalHeaderItem(10);
        ___qtablewidgetitem59->setText(QCoreApplication::translate("MainWindow", "Modernization Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem60 = tblTrains->horizontalHeaderItem(11);
        ___qtablewidgetitem60->setText(QCoreApplication::translate("MainWindow", "Gauge", nullptr));
        QTableWidgetItem *___qtablewidgetitem61 = tblTrains->horizontalHeaderItem(12);
        ___qtablewidgetitem61->setText(QCoreApplication::translate("MainWindow", "Number Of Carriages", nullptr));
        QTableWidgetItem *___qtablewidgetitem62 = tblTrains->horizontalHeaderItem(13);
        ___qtablewidgetitem62->setText(QCoreApplication::translate("MainWindow", "Engine Power", nullptr));
        QTableWidgetItem *___qtablewidgetitem63 = tblTrains->horizontalHeaderItem(14);
        ___qtablewidgetitem63->setText(QCoreApplication::translate("MainWindow", "Tank Capacity", nullptr));
        QTableWidgetItem *___qtablewidgetitem64 = tblTrains->horizontalHeaderItem(15);
        ___qtablewidgetitem64->setText(QCoreApplication::translate("MainWindow", "Battery Capacity", nullptr));
        tabVehicles->setTabText(tabVehicles->indexOf(Trains), QCoreApplication::translate("MainWindow", "Trains", nullptr));
        btnLoadFromFile->setText(QCoreApplication::translate("MainWindow", "Load from File", nullptr));
        btnSaveToFIle->setText(QCoreApplication::translate("MainWindow", "Save to File", nullptr));
        btnAddVehicle->setText(QCoreApplication::translate("MainWindow", "Add Vehicle", nullptr));
        btnRemoveVehicle->setText(QCoreApplication::translate("MainWindow", "Remove Vehicle", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
