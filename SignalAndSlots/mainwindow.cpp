#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QSlider>
#include <QProgressBar>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    // connect(ui->horizontalSlider,SIGNAL(valueChanged(int)),
    //         ui->progressBar,SLOT(setValue(int)));

    // disconnect(ui->horizontalSlider,SIGNAL(valueChanged(int)),
            // ui->progressBar,SLOT(setValue(int)));

    connect(ui->horizontalSlider,&QSlider::valueChanged,ui->progressBar,&QProgressBar::setValue);
}

MainWindow::~MainWindow()
{
    delete ui;
}
