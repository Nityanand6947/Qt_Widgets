#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>
#include <QPixmap>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QPixmap pix(":/resource/img/WhatsApp Image 2025-12-19 at 7.44.51 AM.jpeg");
    int w = ui->label_pic->width();
    int h = ui->label_pic->height();
    ui->label_pic->setPixmap(pix.scaled(w,h,Qt::KeepAspectRatio));
    ui->statusbar->addPermanentWidget(ui->label_3);
    ui->statusbar->addPermanentWidget(ui->progressBar);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_Login_clicked()
{
    QString username = ui->lineEdit->text();
    QString password = ui->lineEdit_2->text();

    if(username == "test" && password == "test"){
        //QMessageBox::information(this,"Login","Username and password is correct");
        //sb = new secondBox(this);
        //sb->show();
        ui->statusbar->showMessage("username & password is correct",5000);
    }else{
        //QMessageBox::warning(this,"Login","Username and password is not correct");
        ui->statusbar->showMessage("Username & password is not correct",5000);
    }

}

