#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnAddVehicle_clicked();

    void on_btnRemoveVehicle_clicked();

    void on_btnLoadFromFile_clicked();

    void on_btnSaveToFIle_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
