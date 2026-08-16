// Docs: Profile holds immutable student metadata
#include "Profile.h"
#include <iostream>

Profile::Profile(std::string e, std::string b) : email(e), branch(b) {}

void Profile::displayProfile() const {
    std::cout << "--- Student Profile ---\n";
    std::cout << "Email: " << email << "\nBranch: " << branch << "\n";
}