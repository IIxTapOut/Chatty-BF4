#include "app/Application.h"
#include "mocks/MockOutput.h"

#include <cstdlib>
#include <iostream>

namespace {

int g_failures = 0;

void check(bool condition, const char* what) {
    if (!condition) {
        std::cerr << "FAILED: " << what << '\n';
        ++g_failures;
    }
}

void runReturnsSuccess() {
    chatty::tests::MockOutput output;
    chatty::app::Application app(output);
    check(app.run() == chatty::app::Application::kExitSuccess, "run() liefert Erfolg");
}

void runReportsStartAndShutdown() {
    chatty::tests::MockOutput output;
    chatty::app::Application app(output);
    static_cast<void>(app.run());
    check(output.lines.size() == 2, "genau zwei Ausgabezeilen");
    check(!output.lines.empty() && output.lines.front().find("gestartet") != std::string::npos,
          "Startmeldung");
    check(!output.lines.empty() && output.lines.back().find("beendet") != std::string::npos,
          "Endemeldung");
}

} // namespace

int main() {
    runReturnsSuccess();
    runReportsStartAndShutdown();
    if (g_failures == 0) {
        std::cout << "Alle Tests bestanden.\n";
        return EXIT_SUCCESS;
    }
    return EXIT_FAILURE;
}
