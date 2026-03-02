#pragma once

#include <QObject>

#include "configparameters.h"

class Configuration : public QObject
{
    Q_OBJECT
public:
    static bool load();
    static void save();
    static void saveSelected(const QString &);
    static const QString& configPath();
    static ConfigParameters &parameters();

private:
    explicit Configuration(QObject *parent = nullptr);
    static Configuration &getInstance();
    ~Configuration() = default;

private:
    const QString m_configPath;

    ConfigParameters m_parameters;
};

