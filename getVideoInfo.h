#ifndef GETVIDEOINFO_H
#define GETVIDEOINFO_H

#include <QString>

struct VideoInfo{
    double duration;
    int width;
    int height;
    QString codec;
    QString frameRate;
};

VideoInfo getAllVideoInfo(const QString &filepath);

#endif
