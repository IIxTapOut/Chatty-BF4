#pragma once

#include <string_view>

namespace chatty::app::iface {

// Neutraler Vertrag fuer Textausgaben der Anwendungsschicht.
// Kennt weder Konsole noch UI-Technologie.
class IOutput {
public:
    virtual ~IOutput() = default;

    virtual void writeLine(std::string_view line) = 0;

protected:
    IOutput() = default;
    IOutput(const IOutput&) = default;
    IOutput& operator=(const IOutput&) = default;
    IOutput(IOutput&&) = default;
    IOutput& operator=(IOutput&&) = default;
};

} // namespace chatty::app::iface
