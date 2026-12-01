#pragma once

#include "app/iface/IOutput.h"

namespace chatty::ui {

class ConsoleOutput final : public app::iface::IOutput {
public:
    void writeLine(std::string_view line) override;
};

} // namespace chatty::ui
