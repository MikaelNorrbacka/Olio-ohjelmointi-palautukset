#include "mainwindow.h"
#include "ui_mainwindow.h"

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

void MainWindow::on_ptnshow_clicked() {}

void MainWindow::on_btnCount_clicked()
{

    qDebug() << "Klikkasit Buttonia";
    counter++;
    QString text = QString::number(counter);
    ui->labellinfo->setText(text);
    ui->txtresult->setText(text);
}


void MainWindow::on_btnReset_clicked()
{
    qDebug() << "Resettasit Counterin";
    counter = 0;
    ui->labellinfo->setText("0");
    ui->txtresult->setText("0");
}


