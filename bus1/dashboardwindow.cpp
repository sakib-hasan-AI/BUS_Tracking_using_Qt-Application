#include "dashboardwindow.h"
#include "ui_dashboardwindow.h"

dashboardwindow::dashboardwindow(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::dashboardwindow)
{
    ui->setupUi(this);
}

dashboardwindow::~dashboardwindow()
{
    delete ui;
}
