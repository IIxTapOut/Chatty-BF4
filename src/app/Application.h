#pragma once

#include "app/iface/IOutput.h"

namespace chatty::app {

class Application {
public:
    static constexpr int kExitSuccess = 0;

    explicit Application(iface::IOutput& output) noexcept;

    // Startet die Anwendung und liefert den Prozess-Exitcode.
    [[nodiscard]] int run();

private:
    iface::IOutput& output_;
};

} // namespace chatty::app
