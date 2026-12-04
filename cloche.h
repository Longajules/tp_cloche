#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_cloche.h"
#include <qtcpsocket.h>

class cloche : public QMainWindow
{
    Q_OBJECT

public:
    cloche(QWidget *parent = nullptr);
    ~cloche();

private:
    Ui::clocheClass ui;
    QTcpSocket* socket;
    
public slots:
    void onDisplayMessageButtonClicked();
    void onConnectButtonClicked();
    void onSocketConnected();
    void onSocketDisconnected()

};

