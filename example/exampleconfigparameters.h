#pragma once

#include "property.h"
#include "iexampleparameters.h"

namespace Example {

class ExampleConfigParameters : public IExampleParameters
{
public:
    ExampleConfigParameters();

    bool mode() const override;
    void setMode(bool value) override;

private:
    Property m_mode;
};

}
