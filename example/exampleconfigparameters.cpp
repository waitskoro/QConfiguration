#include "exampleconfigparameters.h"

#include "configuration.h"

using namespace Example;

ExampleConfigParameters::ExampleConfigParameters()
    : IExampleParameters()
    , m_mode("Example/Mode", false)
{}

bool ExampleConfigParameters::mode() const
{
    return m_mode;
}

void ExampleConfigParameters::setMode(bool value)
{
    m_mode = value;
    Configuration::saveSelected("Example/Mode");
}
