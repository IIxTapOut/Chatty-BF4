#include "ui/ConsoleOutput.h"

#include <iostream>

namespace chatty::ui {

void ConsoleOutput::writeLine(std::string_view line) {
    std::cout << line << '\n';
}

} // namespace chatty::ui
