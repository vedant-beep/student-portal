#pragma once
#include <string>

class Login {
public:
    bool authenticate(const std::string& username, const std::string& password);
};