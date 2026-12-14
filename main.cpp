#include "MainWindow.h"
#include <qapplication.h>
#include <QApplication>
#include <qwindowdefs.h>
int main (int argc, char ** argv){
    QApplication app(argc,argv);
    QApplication::setApplicationName("ImageFilters");
    MainWindow GUI;
    GUI.show();
    return app.exec();
}