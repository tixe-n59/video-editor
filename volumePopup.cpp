#include "VolumePopup.h"
#include <QSlider>
#include <QVBoxLayout>
#include <QStyleFactory>

VolumePopup::VolumePopup(QWidget *parent) 
    : QWidget(parent, Qt::Popup) { // Qt::Popupフラグでポップアップ窓にする

    // ウィンドウのサイズと枠線の設定
    setFixedSize(40, 160);
    // setStyleSheet(
    //     "VolumePopup { "
    //     "    background-color: #FFFFFF; "
    //     "    border: 1px solid #000000; "
    //     "}"
    // );
    QStyle *sliderStyle = QStyleFactory::create("WindowsXP");

    // レイアウトの作成
    QVBoxLayout *layout = new QVBoxLayout(this);
    
    // スライダーの生成と設定
    slider = new QSlider(Qt::Vertical, this);
    slider->setRange(0, 100);
    slider->setValue(50); // 初期値50%
    slider -> setStyle(sliderStyle);

    // スライダーの見た目をパキッとした黒にする（テックウェア風）
    // slider->setStyleSheet(
    //     "QSlider::groove:vertical { "
    //     "    background: #E0E0E0; "
    //     "    width: 4px; "
    //     "}"
    //     "QSlider::handle:vertical { "
    //     "    background: #000000; "
    //     "    height: 15px; "
    //     "    margin: 0 -5px; "
    //     "}"
    // );

    layout->addWidget(slider, 0, Qt::AlignCenter);
    layout->setContentsMargins(5, 10, 5, 10);
}
