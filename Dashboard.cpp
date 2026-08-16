// Docs: Dashboard aggregates grades to compute overall CGPA
#include "Dashboard.h"
#include <iostream>

Dashboard::Dashboard() : grades(0) {} // Initialize empty

void Dashboard::addGrade(double grade) {
    grades.push_back(grade);
}

double Dashboard::calculateCGPA() const {
    if (grades.empty()) return 0.0;
    double sum = 0;
    for(double g : grades) sum += g;
    return sum / grades.size();
}