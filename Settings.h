#pragma once
#include <string>

class Settings {
    bool darkMode;
public:
    Settings();
    void toggleDarkMode();
    std::string getTheme() const;
};