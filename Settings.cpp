// Docs: Settings manages global application state like Dark Mode
#include "Settings.h"
#include <iostream>

Settings::Settings() : darkMode(true) {}

void Settings::toggleDarkMode() {
    darkMode = !darkMode;
    std::cout << "Theme updated to: " << getTheme() << "\n";
}

std::string Settings::getTheme() const {
    return darkMode ? "Dark Mode" : "Light Mode";
}