#include "cloche.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    cloche window;
    window.show();
    return app.exec();
}
