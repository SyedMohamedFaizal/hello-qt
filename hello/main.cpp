#include <QApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);  // Use QApplication for widget-based apps or QGuiApplication for non-widget apps

    QQmlApplicationEngine engine;  // The engine that will load QML files

    // Load the main.qml file
    engine.load(QUrl(QStringLiteral("qrc:/test.qml")));  // Use "qrc:" to load from resources, or a file path

    // Check if the QML file loaded successfully
    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();  // Enter the event loop
}
