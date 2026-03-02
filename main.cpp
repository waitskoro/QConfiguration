#include <QApplication>

#include "configuration.h"
#include <example/iexampleparameters.h>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    Configuration::load();
    Configuration::save();

    a.setOrganizationName("QConfiguration");

    qInfo() << Configuration::parameters().exampleParameters()->mode();
    Configuration::parameters().exampleParameters()->setMode(
                !Configuration::parameters().exampleParameters()->mode()
                );
    qInfo() << Configuration::parameters().exampleParameters()->mode();

    return a.exec();
}
