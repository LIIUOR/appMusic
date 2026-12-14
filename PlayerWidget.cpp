#include "PlayerWidget.h"
#include <QSpacerItem>
#include <qpushbutton.h>
PlayerWidget::PlayerWidget(){
    play=new QPushButton(this);
    play->setText("play");
    next=new QPushButton(this);
    prev=new QPushButton(this);
    playerLayout=new QHBoxLayout(this);
    QSpacerItem *hSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);
    playerLayout->addItem(hSpacer);
    playerLayout->addWidget(prev);
    playerLayout->addWidget(play);
    playerLayout->addWidget(next);
    QSpacerItem *hSpacer1 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);
    playerLayout->addItem(hSpacer1);
    setLayout(playerLayout);
    connect(play,&QPushButton::clicked,this,&PlayerWidget::onPlayButtonClicked);
    connect(next,&QPushButton::clicked,this,&PlayerWidget::nextClicked);
    connect(prev,&QPushButton::clicked,this,&PlayerWidget::prevClicked);
}
void PlayerWidget::onPlayButtonClicked(){
    if(isPlaying){
        setPlayingState(false);
        emit pauseClicked();
    }else{
        setPlayingState(true);
        emit playClicked();
    }
}
void PlayerWidget::setPlayingState(bool playing){
    isPlaying=playing;
    play->setText(isPlaying?"pause":"play");
}