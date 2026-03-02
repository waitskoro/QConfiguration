#include "propertiessystem.h"

#include <QFile>
#include <QHash>
#include <QVariant>
#include <QSettings>

#include "property.h"

bool PropertiesSystem::load(const QString& fileName)
{
    if (!QFile::exists(fileName))
        return false;

    QSettings settings(fileName, QSettings::IniFormat);

    const auto& tree = properties();

    for (const QString& key : settings.allKeys()) {
        auto find = tree.find(key);
        if (find == tree.end())
            qWarning() << "Unknow property" << key;
        else
            find.value()->setValue(settings.value(key));
    }

    return true;
}

void PropertiesSystem::save(const QString& fileName, bool clearFile)
{
    if (clearFile && QFile::exists(fileName))
        QFile::remove(fileName);

    QSettings settings(fileName, QSettings::IniFormat);

    for (auto* property : properties())
        settings.setValue(property->name(), property->value());
}

void PropertiesSystem::saveSelected(const QString& fileName, const QString& name)
{
    QSettings settings(fileName, QSettings::IniFormat);

    auto find = properties().find(name);

    if (find != properties().end())
        settings.setValue(name, find.value()->value());
    else qWarning() << QString("Property %1 not found to save").arg(name);
}

QHash<QString, Property*>& PropertiesSystem::properties()
{
    static QHash<QString, Property*> result;
    return result;
}

void PropertiesSystem::addProperty(const QString& name, Property* property)
{
    properties().insert(name, property);
}
