#pragma once
#include <string>

class Profile {
    std::string email;
    std::string branch;
public:
    Profile(std::string e, std::string b);
    void displayProfile() const;
};