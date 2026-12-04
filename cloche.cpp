#include "cloche.h"

cloche::cloche(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
    socket = new QTcpSocket(this);
}

void cloche::onConnectButtonClicked()
{
    QString ip = ui.ipEditLine->text(); //recupere l'ip 
    QString port = ui.portEditLine->text(); //recupere le port

    //conversion du port de string en int 

    bool ok;
    int portAsInt = port.toInt(&ok);
    if(ok)
    {
        //tentative de connexion au serveur :
        socket->connectToHost(ip, portAsInt);
    }
}

void cloche::onDisplayMessageButtonClicked()
{
    ui.label->setText("Hello world ! ");
}

cloche::~cloche()
{}

