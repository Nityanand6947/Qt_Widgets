#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // ui->comboBox->addItem(QIcon(":/resource/icons8-close-window-48.png"),"Mark");
    // ui->comboBox->addItem(QIcon(":/resource/icons8-emergency-exit-24.png"),"John");
    // ui->comboBox->addItem(QIcon(":/resource/icons8-opened-folder-50.png"),"July");

    for(int i=0;i<10;i++){
        ui->comboBox->addItem(QString::number(i)+" name");
    }

    ui->comboBox->insertItem(3," Nityanand");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    QMessageBox::information(this,"Title",ui->comboBox->currentText());
}

