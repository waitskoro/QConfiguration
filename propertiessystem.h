#pragma once

#include <QString>

class Property;

class PropertiesSystem
{
public:
    PropertiesSystem();

    static bool load(const QString& fileName);
    static void save(const QString& fileName, bool clearFile = true);
    static void saveSelected(const QString& fileName, const QString& name);

private:
    friend class Property;

    static QHash<QString, Property*>& properties();

    static void addProperty(const QString& name, Property*);
};

