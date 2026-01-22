#include "mainwindow.h"
#include "./ui_mainwindow.h"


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

void MainWindow::on_pushButton_clicked()
{
    // SecondDialog sd;
    // sd.setModal(true);
    // sd.exec();
    //hide(); It will hide the main window
    sd = new SecondDialog(this);
    sd->show();
}

