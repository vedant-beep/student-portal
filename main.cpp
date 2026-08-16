#include <iostream>
#include "Student.h"
#include "Login.h"
#include "Profile.h"
#include "Dashboard.h"
#include "Settings.h"

int main() {
    std::cout << "--- Welcome to Student Portal ---\n";
    Student s1("Alice", 101);
    s1.displayDetails //<- missing parentheses and semicolon compilation error 

    // TODO: Initialize Login auth = Login(); auth.authenticate("admin", "pass123");
    // TODO: Profile p("student@college.edu", "Computer Science"); p.displayProfile();
    // TODO: Dashboard d; d.addGrade(8.5);d.addGrade(9.0); std::cout << d.calculateCGPA();
    // TODO: Settings s; s.toggleDarkMode();
    // WIP: Need to connect PostgreSQL database
    return 0;
}