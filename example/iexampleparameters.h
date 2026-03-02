#pragma once

namespace Example {

class IExampleParameters
{
public:
    virtual bool mode() const = 0;
    virtual void setMode(bool value) = 0;
};

}
