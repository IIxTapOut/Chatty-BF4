#include "app/Application.h"
#include "ui/ConsoleOutput.h"

#include <cstdlib>
#include <exception>
#include <iostream>

int main() {
    try {
        chatty::ui::ConsoleOutput output;
        chatty::app::Application app(output);
        return app.run();
    } catch (const std::exception& ex) {
        std::cerr << "Unbehandelter Fehler: " << ex.what() << '\n';
    } catch (...) {
        std::cerr << "Unbehandelter unbekannter Fehler.\n";
    }
    return EXIT_FAILURE;
}
