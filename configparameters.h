#pragma once

#include <memory>

namespace Example {
class IExampleParameters;
class ExampleConfigParameters;
}

class ConfigParameters
{
public:
    ConfigParameters();
    std::shared_ptr<Example::IExampleParameters> exampleParameters();

private:
    std::shared_ptr<Example::ExampleConfigParameters> m_exampleParameters = nullptr;
};

