#include "getVideoInfo.h"
#include <QProcess>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>

VideoInfo getAllVideoInfo(const QString &filepath) {
    VideoInfo info = {0, 0, 0, "", ""};

    QProcess process;
    QStringList arguments;
    arguments << "-v" << "error" << "-show_format" << "-show_streams" << "-of" << "json" << filepath;

    process.start("ffprobe", arguments);
    process.waitForFinished();

    QByteArray data = process.readAllStandardOutput();
    QJsonDocument doc = QJsonDocument::fromJson(data);
    QJsonObject root = doc.object();

    QJsonObject formatObj = root["format"].toObject();
    info.duration = formatObj["duration"].toString().toDouble();

    QJsonArray streams = root["streams"].toArray();
    for (const QJsonValue &value : streams) {
        QJsonObject stream = value.toObject();
        if (stream["codec_type"].toString() == "video") {
            info.width = stream["width"].toInt();
            info.height = stream["height"].toInt();
            info.codec = stream["codec_name"].toString();
            info.frameRate = stream["avg_frame_rate"].toString();
            break;
        }
    }

    return info;
}
