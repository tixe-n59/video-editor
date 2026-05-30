#include <QtWidgets>
#include <QStyleFactory>
#include "createMenuBar.h"
#include "VideoPlayerWidget.h"

int main(int argc, char *argv[]) {
	QApplication app(argc, argv);

    QTranslator translator;
    QString qmPath = QCoreApplication::applicationDirPath();
    if (translator.load("myapp_ja", qmPath) || translator.load("myapp_ja", qmPath + "/..")) {
        app.installTranslator(&translator);
    } else {
        qDebug() << "翻訳ファイルが見つかりません:" << qmPath;
    }

	QMainWindow window;
    window.setStyleSheet(
		"QMenuBar { background-color: white; color: black; }"
        "QMenu { background-color: #F9F9F9; }"
        "QMenu::item { min-width: 150px; padding: 6px 10px 6px 10px; }"
        "QMenu::item:selected { color: black; background-color: #F0F0F0; }"
		"QMenu::separator { height: 1px; background-color: #D7D7D7; }"
	);
    
    VideoPlayerWidget *playerWidget = new VideoPlayerWidget(&window);
    createMenuBar(window, playerWidget -> getPlayer()) ;
    
    window.setCentralWidget(playerWidget);
    window.resize(640, 480);
	window.show();
	return app.exec();
}
