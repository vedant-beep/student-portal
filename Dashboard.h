#pragma once
#include <vector>

class Dashboard {
    std::vector<double> grades;
public:
    Dashboard();
    void addGrade(double grade);
    double calculateCGPA() const;
};