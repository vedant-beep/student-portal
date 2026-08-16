#include <iostream>
#include "Student.h"
#include "Login.h"
#include "Profile.h"
#include "Dashboard.h"

int main() {
    std::cout << "--- Welcome to Student Portal ---\n";
    Student s1("Alice", 101);
    s1.displayDetails();

    // TODO: Initialize Login auth = Login(); auth.authenticate("admin", "pass123");
    // TODO: Profile p("student@college.edu", "Computer Science"); p.displayProfile();
    return 0;
}