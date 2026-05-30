#ifndef VOLUMEPOPUP_H
#define VOLUMEPOPUP_H

#include <QWidget>

class QSlider;
class QVBoxLayout;

class VolumePopup : public QWidget {
    Q_OBJECT

    public:
        explicit VolumePopup(QWidget *parent = nullptr);
        QSlider *slider;
};

#endif
