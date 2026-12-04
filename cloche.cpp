#include "cloche.h"

cloche::cloche(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
    socket = new QTcpSocket(this);
}

void cloche::onConnectButtonClicked()
{
    QString ip = ui.ipEditLine->text();
    QString port = ui.portEditLine->text();
}

void cloche::onDisplayMessageButtonClicked()
{
    ui.label->setText("Hello world ! ");
}

cloche::~cloche()
{}

