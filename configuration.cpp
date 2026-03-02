#include "configuration.h"

#include <QSettings>
#include <QStandardPaths>

#include "propertiessystem.h"

Configuration::Configuration(QObject *parent)
    : QObject(parent)
    , m_configPath(QString("%1/config.ini").arg(
                       QStandardPaths::writableLocation(
                           QStandardPaths::AppConfigLocation)))
{}

bool Configuration::load()
{
    return PropertiesSystem::load(getInstance().m_configPath);
}

void Configuration::save()
{
    PropertiesSystem::save(getInstance().m_configPath);
}

void Configuration::saveSelected(const QString &name)
{
    PropertiesSystem::saveSelected(getInstance().m_configPath, name);
}

const QString& Configuration::configPath()
{
    return getInstance().m_configPath;
}

ConfigParameters &Configuration::parameters()
{
    return getInstance().m_parameters;
}

Configuration &Configuration::getInstance()
{
    static Configuration result;
    return result;
}
