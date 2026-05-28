#include "BillingSystem.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    BillingSystem window;
    window.show();
    return app.exec();
}
