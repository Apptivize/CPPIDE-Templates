#include <iostream>
#include <vector>
#include <string>

/**
 * Project: ${PROJECT_NAME}
 * Build System: GNU Make / Makefile
 * Author: ${AUTHOR}
 */

int main() {
    std::cout << "🛠️ Build System: GNU Make\n";
    std::cout << "Project Name: " << "${PROJECT_NAME}" << "\n\n";

    std::vector<std::string> makeTargets = {"all", "clean", "run"};

    std::cout << "Available Makefile targets:\n";
    for (const auto& target : makeTargets) {
        std::cout << "  - make " << target << "\n";
    }

    return 0;
}
