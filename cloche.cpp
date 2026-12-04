
//*********************************************************************************************
//* Programme : test_ES.cpp                                                 Date : 04/12/2026
//*--------------------------------------------------------------------------------------------
//* Dernière mise à jour : 04/12/2026
//*
//* Programmeurs : Jules Longa                                            Classe : CIEL2
//*                Thibault Chenavier
//*--------------------------------------------------------------------------------------------
//* But : faire sonner des cloches
//* Programmes associés : AUCUN
//*********************************************************************************************

#include "cloche.h"

cloche::cloche(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
    socket = new QTcpSocket(this);
    QObject::connect(socket, SIGNAL(connected()), this, SLOT(onSocketConnected()));
    QObject::disconnect(socket, SIGNAL(disconnected()), this, SLOT(onSocketDisconnected()));
}

void cloche::onSocketConnected()
{
    ui.statusConnexion->setText("Statue connexion : connecte");
}

void cloche::onSocketDisconnected()
{
    ui.statusConnexion->setText("Statue connexion : deconnecte");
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

