#include <iostream>
#include <fstream>

void logMessage(const std::string& message) {
    std::ofstream logFile("system_log.txt", std::ios::app);
    if (logFile.is_open()) {
        logFile << message << std::endl;
    }
}

int main() {
    logMessage("System started successfully.");
    return 0;
}
