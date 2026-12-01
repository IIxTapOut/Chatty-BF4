#pragma once

#include "app/iface/IOutput.h"

#include <string>
#include <vector>

namespace chatty::tests {

class MockOutput final : public app::iface::IOutput {
public:
    void writeLine(std::string_view line) override { lines.emplace_back(line); }

    std::vector<std::string> lines;
};

} // namespace chatty::tests
