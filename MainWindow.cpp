#include "MainWindow.h"
#include "PlayerWidget.h"
#include <qboxlayout.h>
#include <QtLogging>
#include <QMediaDevices>
#include <QAudioDevice>
#include <qdebug.h>
MainWindow::MainWindow(QWidget *parent):QMainWindow(parent){
        player=new QMediaPlayer(this);
        audioOutput=new QAudioOutput(this);
        MainLayout=new QVBoxLayout(this);
        playerWidget=new PlayerWidget;
        

        player->setSource(QUrl::fromLocalFile("Music/D.mp3"));
        const QList<QAudioDevice> audioDevices = QMediaDevices::audioInputs();
for (const QAudioDevice &device : audioDevices)
{
    qDebug() << "ID: " << device.id() << Qt::endl;
    qDebug() << "Description: " << device.description() << Qt::endl;
    qDebug() << "Is default: " << (device.isDefault() ? "Yes" : "No") << Qt::endl;
}
        audioOutput->setVolume(100);
        QHBoxLayout *HeaderLayout=new QHBoxLayout(this);
        MainLayout->addWidget(playerWidget);
        setCentralWidget(new QWidget);
        centralWidget()->setLayout(MainLayout);
        
        connect(playerWidget, &PlayerWidget::playClicked, this,[this](){
                player->play();
        });
        connect(playerWidget,&PlayerWidget::pauseClicked, player,&QMediaPlayer::pause);

        //connect(playerWidget, &PlayerWidget::nextClicked, this,&MainWindow::onNextTrack);
        //connect(playerWidget,&PlayerWidget::prevClicked,this,&MainWindow::onPrevTrack);
}