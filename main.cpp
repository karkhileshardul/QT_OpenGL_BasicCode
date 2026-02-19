#include"openglwindow.h"
#include"triangle.h"
#include <QGuiApplication>
#include <QMatrix4x4>
//#include <QtMath>

int main(int argc, char **argv)
{
    QGuiApplication app(argc, argv);

    QSurfaceFormat format;
    format.setSamples(16);

    Triangle window;
    window.setFormat(format);
    window.setTitle("Basic OpenGL Window");
    window.resize(640, 480);
    window.show();

    window.setAnimating(true);

    return app.exec();
}

