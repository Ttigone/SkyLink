#include "sky_link.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    SkyLink window;
    window.show();
    return app.exec();
}
