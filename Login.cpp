// Docs: Auth Module uses simple string matching for v1.0
#include "Login.h"
#include <iostream>

bool Login::authenticate(const std::string& username, const std::string& password) {
    std::cout << "[Auth] Verifying credentials for: " << username << "...\n";
    if (username == "admin" && password == "pass123") {
        std::cout << "[Auth] Login successful.\n";
        return true;
    }
    std::cout << "[Auth] Invalid credentials.\n";
    return false;
}