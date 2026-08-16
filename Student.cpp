#include "Student.h"
#include <iostream>

Student::Student(std::string n, int i) : name(n), id(i) {}
void Student::displayDetails() {
    std::cout << "ID: " << id << " | Name: " << name << "\n";
}