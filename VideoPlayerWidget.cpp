#include "videoPlayerWidget.h"
#include "volumePopup.h"
#include <QMediaPlayer>
#include <QVideoWidget>
#include <QAudioDevice>
#include <QAudioOutput>
#include <QMediaDevices>
#include <QSlider>
#include <QBoxLayout>
#include <QPushButton>
#include <QStyleFactory>

VideoPlayerWidget::VideoPlayerWidget(QWidget *parent) : QWidget(parent) {

    QStyle *sliderStyle = QStyleFactory::create("Fusion");

    player = new QMediaPlayer(this);
    QVideoWidget *videoWidget = new QVideoWidget(this);
    QAudioDevice defaultDevice = QMediaDevices::defaultAudioOutput();
    QAudioOutput *audioOutput = new QAudioOutput(defaultDevice, this);
    player -> setVideoOutput(videoWidget);
    player -> setAudioOutput(audioOutput);
    audioOutput -> setVolume(0.01);

    // QSlider *seekSlider = new QSlider(Qt::Horizontal, this);
    // seekSlider -> setStyle(sliderStyle);

    // QWidget *container = new QWidget(this);
    QVBoxLayout *layout = new QVBoxLayout(this);
    // QHBoxLayout *controlsLayout = new QHBoxLayout();
    layout -> addWidget(videoWidget);
    // controlsLayout -> addWidget(seekSlider);

    // QPushButton *volBtn = new QPushButton("Vol", this);
    // VolumePopup *volPopup = new VolumePopup(this);
    // controlsLayout -> addWidget(volBtn);

    // QObject::connect(volPopup->slider, &QSlider::valueChanged, [audioOutput](int value) {
    //     audioOutput->setVolume(value / 100.0);
    // });

    // QObject::connect(volBtn, &QPushButton::clicked, [volBtn, volPopup]() {

    //     QPoint pos = volBtn->mapToGlobal(QPoint(0, 0));
    //     volPopup->move(pos.x() + (volBtn->width() / 2) - (volPopup->width() / 2), 
    //                 pos.y() - volPopup->height() - 5);
    //     volPopup->show();

    // });

    // layout -> addLayout(controlsLayout);
}

QMediaPlayer* VideoPlayerWidget::getPlayer() const {
    return player;
}
