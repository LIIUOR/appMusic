#pragma once
#include <QWidget>
#include <QPushButton>
#include <QBoxLayout>
#include <QSlider>
#include <QLabel>
#include <qtmetamacros.h>
class PlayerWidget:public QWidget{
    Q_OBJECT
private:
    QPushButton *play;
    QPushButton *next;
    QPushButton *prev;
    QHBoxLayout *playerLayout;
    QSlider *progressSlider;
    QLabel *currentTrackTitle;
    QLabel *currentTrackArtist;
    bool isPlaying=false;
public:
    PlayerWidget();
signals:
    void playClicked();
    void pauseClicked();
    void nextClicked();
    void prevClicked();
public slots:
    void setPlayingState(bool playing);
private slots:
    void onPlayButtonClicked();
};