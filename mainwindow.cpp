#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnCount, &QPushButton::clicked, this, &MainWindow::countButton);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::resetButton);
}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::countButton()
{
    counter++;
    QString s = QString::number(counter);

    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Counter painettu " + s + " kertaa");
}

void MainWindow::resetButton()
{
    counter = 0;
    QString s = QString::number(counter);

    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Counter painettu " + s + " kertaa");
}
