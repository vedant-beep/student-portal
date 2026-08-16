#include <iostream>
#include "Student.h"
#include "Login.h"

int main() {
    std::cout << "--- Welcome to Student Portal ---\n";
    Student s1("Alice", 101);
    s1.displayDetails();
    return 0;
}