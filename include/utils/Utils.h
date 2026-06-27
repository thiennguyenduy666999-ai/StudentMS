#pragma once
#include <string>

namespace Utils {
    // Input helpers
    int    readInt(const std::string& prompt);
    float  readFloat(const std::string& prompt);
    std::string readString(const std::string& prompt);

    // Display helpers
    void   clearScreen();
    void   pause();
    void   printTitle(const std::string& title);
    void   printSuccess(const std::string& msg);
    void   printError(const std::string& msg);
    void   printInfo(const std::string& msg);

    // String helpers
    std::string toUpper(const std::string& s);
    std::string toLower(const std::string& s);
    bool   containsIgnoreCase(const std::string& haystack, const std::string& needle);
}
