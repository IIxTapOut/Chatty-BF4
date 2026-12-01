#include "app/Application.h"

namespace chatty::app {

Application::Application(iface::IOutput& output) noexcept
    : output_(output) {}

int Application::run() {
    output_.writeLine("Chatty-BF4 gestartet.");
    output_.writeLine("Chatty-BF4 beendet.");
    return kExitSuccess;
}

} // namespace chatty::app
