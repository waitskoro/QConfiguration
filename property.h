#pragma once

#include <QString>
#include <QVariant>

#include "propertiessystem.h"

class Property
{
public:
    explicit Property(const QString& name, const QVariant& value)
        : m_name(name)
        , m_value(value)
    {
        PropertiesSystem::addProperty(name, this);
    }

    operator int() const { return m_value.toInt(); }
    operator bool() const { return m_value.toBool(); }
    operator double() const { return m_value.toDouble(); }
    operator QString() const { return m_value.toString(); }
    operator unsigned int() const { return m_value.toUInt(); }
    operator long long() const { return m_value.toLongLong(); }

    Property(const Property& other) = delete;

    Property& operator = (const QVariant& value) {
        if (m_value != value) {
            m_value = value;
        }
        return *this;
    }

    const QString& name() { return m_name; }
    const QVariant& value() { return m_value; }

private:
    QString m_name;
    QVariant m_value;

    friend class PropertiesSystem;
    void setValue(QVariant value) { m_value = value; }
};
