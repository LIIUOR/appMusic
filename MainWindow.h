#pragma once
#include <QMainWindow>
#include <QPushButton>
#include <QLabel>
#include <QMediaPlayer>
#include <QAudioOutput>
#include <QSlider>
#include <QTextEdit>
#include <QVBoxLayout>
#include <QComboBox>
#include <qwidget.h>
#include "PlayerWidget.h"
class MainWindow:public QMainWindow{
private:
    QMediaPlayer *player;
    QAudioOutput *audioOutput;

    PlayerWidget *playerWidget;
    QTextEdit *lyricsArea;

    QComboBox *Menu;
    QComboBox *SearchLine;
    

    QVBoxLayout *MainLayout;

    
public:
    MainWindow(QWidget *parent=nullptr);
};