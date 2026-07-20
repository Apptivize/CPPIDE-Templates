#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

/**
 * Project: ${PROJECT_NAME}
 * Topic: File Input/Output & Text Parsing Utility
 * Author: ${AUTHOR}
 */

struct ConfigItem {
    std::string key;
    std::string value;
};

bool writeSampleFile(const std::string& filename) {
    std::ofstream outFile(filename);
    if (!outFile.is_open()) {
        std::cerr << "Error: Unable to open file for writing: " << filename << "\n";
        return false;
    }

    outFile << "# Sample Configuration File\n";
    outFile << "app_name=" << "${PROJECT_NAME}" << "\n";
    outFile << "version=1.0.0\n";
    outFile << "max_threads=4\n";
    outFile << "debug_mode=true\n";

    outFile.close();
    return true;
}

std::vector<ConfigItem> readAndParseFile(const std::string& filename) {
    std::vector<ConfigItem> items;
    std::ifstream inFile(filename);

    if (!inFile.is_open()) {
        std::cerr << "Error: Unable to open file for reading: " << filename << "\n";
        return items;
    }

    std::string line;
    while (std::getline(inFile, line)) {
        // Skip comments and empty lines
        if (line.empty() || line[0] == '#') continue;

        std::stringstream ss(line);
        std::string key, value;
        if (std::getline(ss, key, '=') && std::getline(ss, value)) {
            items.push_back({key, value});
        }
    }

    inFile.close();
    return items;
}

int main() {
    std::cout << "📁 File I/O Utility Demo - " << "${PROJECT_NAME}" << "\n";
    std::cout << "=================================================\n";

    std::string filename = "config.txt";

    if (writeSampleFile(filename)) {
        std::cout << "[+] Sample config file successfully generated!\n\n";
    }

    std::cout << "Reading and parsing " << filename << ":\n";
    auto configList = readAndParseFile(filename);

    for (const auto& item : configList) {
        std::cout << "  - Key: " << item.key << " => Value: " << item.value << "\n";
    }

    return 0;
}
