#include "configparameters.h"

#include <example/exampleconfigparameters.h>

ConfigParameters::ConfigParameters()
    : m_exampleParameters(new Example::ExampleConfigParameters())
{}

std::shared_ptr<Example::IExampleParameters> ConfigParameters::exampleParameters()
{
    return m_exampleParameters;
}
