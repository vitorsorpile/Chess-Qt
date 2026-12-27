#include <QMainWindow>
#include <QApplication>
#include <QHBoxLayout>

// #include "dragwidget.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget mainWidget;
    QHBoxLayout *horizontalLayout = new QHBoxLayout(&mainWidget);
    // horizontalLayout->addWidget(new DragWidget);
    // horizontalLayout->addWidget(new DragWidget);

    mainWidget.setWindowTitle(QObject::tr("ChessQt"));
    mainWidget.show();

    return app.exec();
}
