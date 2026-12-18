#ifndef DASHBOARDWINDOW_H
#define DASHBOARDWINDOW_H

#include <QDialog>

namespace Ui {
class dashboardwindow;
}

class dashboardwindow : public QDialog
{
    Q_OBJECT

public:
    explicit dashboardwindow(QWidget *parent = nullptr);
    ~dashboardwindow();

private:
    Ui::dashboardwindow *ui;
};

#endif // DASHBOARDWINDOW_H
