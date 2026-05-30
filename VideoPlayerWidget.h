#ifndef VIDEOPLAYERWIDGET_H
#define VIDEOPLAYERWIDGET_H

#include <QWidget>

class QMediaPlayer;
class QVideoWidget;
class QAudioDevice;
class QAudioOutput;
class QSlider;
class QPushButton;
class VolumePopup;
class QStyleFactory;
class QVBoxLayout;
class QMediaDevices;

class VideoPlayerWidget :public QWidget {
    Q_OBJECT

    public:
        explicit VideoPlayerWidget(QWidget *parent = nullptr);
        QMediaPlayer* getPlayer() const;

    private:
        QMediaPlayer *player;
        QVideoWidget *videoWidget;
        QAudioOutput *audioOutput;
        QSlider *seekSlider;
        QPushButton *volBtn;
        VolumePopup *volPopup;
};
#endif
