#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->horizontalSlider,SIGNAL(valueChanged(int)),
            ui->progressBar,SLOT(setValue(int)));

    connect(ui->horizontalSlider,SIGNAL(valueChanged(int)),
            ui->progressBar_2,SLOT(setValue(int)));

    // setMaximumSize(200,200);
    // resize(100,100);
    connect(ui->horizontalSlider_3,SIGNAL(valueChanged(int)),
            ui->textEdit,SLOT(updateTextEdit(int)));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::updateTextEdit(int value){
    ui->textEdit->setPlainText(QString::number(value));
}

