#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_BillingSystem.h"

class BillingSystem : public QMainWindow
{
    Q_OBJECT

public:
    BillingSystem(QWidget *parent = nullptr);
    ~BillingSystem();

private:
    Ui::BillingSystemClass ui;
};

