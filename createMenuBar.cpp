#include "createMenuBar.h"
#include <QMenuBar>
#include <QMenu>
#include <QStyleFactory>
#include <QCoreApplication>
#include <QMessageBox>
#include <QFileDialog>
#include <QMediaPlayer>
#include "getVideoInfo.h"

void createMenuBar(QMainWindow &window, QMediaPlayer *player) {

    QStyle *menuBarStyle = QStyleFactory::create("Fusion");

    QMenuBar *menuBar = window.menuBar();
    menuBar -> setStyle(menuBarStyle);
    menuBar -> setNativeMenuBar(true);
    QMenu *fileMenu = menuBar -> addMenu(QObject::tr("&File"));
    // fileMenu -> addAction(QObject::tr("Create New")) -> setShortcut(QKeySequence::New);

    QAction *openAction = fileMenu -> addAction(QObject::tr("Open"));
    openAction -> setShortcut(QKeySequence::Open);
    QObject::connect(openAction, &QAction::triggered, [&window, player]() {
        QString fileName = QFileDialog::getOpenFileName(&window, QObject::tr("Open File"), "", QObject::tr("Video File (*.mp4 *.avi *.mov);;All Files (*.*)") );
        if (!fileName.isEmpty()) {
            player -> setSource(QUrl::fromLocalFile(fileName));
            player -> play();
        }
    });
/*
    fileMenu -> addAction(QObject::tr("Close")) -> setShortcut(QKeySequence::Close);
    fileMenu -> addSeparator();
    fileMenu -> addAction(QObject::tr("Save")) -> setShortcut(QKeySequence::Save);
    
    fileMenu -> addAction(QObject::tr("Save As...")) -> setShortcut(QKeySequence::SaveAs);
    fileMenu -> addSeparator();
    QMenu *importMenu = fileMenu -> addMenu(QObject::tr("Import"));
    importMenu -> addAction(QObject::tr("PSD File"));
    QAction *importVideoAction = importMenu -> addAction(QObject::tr("Video File"));
    QObject::connect(importVideoAction, &QAction::triggered, [&window, player]() {
        QString fileName = QFileDialog::getOpenFileName(&window, QObject::tr("Open File"), "", QObject::tr("Video File (*.mp4 *.avi *.mov);;All Files (*.*)") );
        if (!fileName.isEmpty()) {
            VideoInfo info = getAllVideoInfo(fileName);
            QMessageBox::information(&window, "", QString::number(info.duration, 'f', 6));
            player -> setSource(QUrl::fromLocalFile(fileName));
            player -> play();
        }
    });
    fileMenu -> addAction(QObject::tr("Export"));
    fileMenu -> addSeparator();
    fileMenu -> addAction(QObject::tr("Preferences")) -> setShortcut(QKeySequence::Preferences);
    fileMenu -> addSeparator(); */
    QAction *exitAction = fileMenu -> addAction(QObject::tr("Exit"));
    QObject::connect(exitAction, &QAction::triggered, qApp, &QCoreApplication::quit);

    QMenu *editMenu = menuBar -> addMenu(QObject::tr("&Edit"));
    editMenu -> addAction(QObject::tr("Cut")) -> setShortcut(QKeySequence::Cut);
    editMenu -> addAction(QObject::tr("Copy")) -> setShortcut(QKeySequence::Copy);
    editMenu -> addAction(QObject::tr("Paste")) -> setShortcut(QKeySequence::Paste);
    editMenu -> addSeparator();
    editMenu -> addAction(QObject::tr("Undo")) -> setShortcut(QKeySequence::Undo);
    editMenu -> addAction(QObject::tr("Redo")) -> setShortcut(QKeySequence::Redo);
    
    QMenu *helpMenu = menuBar -> addMenu(QObject::tr("&Help"));
    QAction *aboutAction = helpMenu -> addAction(QObject::tr("About"));
    QObject::connect(aboutAction, &QAction::triggered, [&window]() {
        QMessageBox::about(&window, "MyVideoEditor", "MyVideoEditor v1.0\nCreated by Mitsuki Kimura");
    });
}
