#include "Report.h"
#include <iostream>

void Report::generateSummary(int totalStudents, double averageCGPA) const {
    std::cout << "\n========== SYSTEM REPORT ==========\n";
    std::cout << "Total Active Students: " << totalStudents << "\n";
    std::cout << "Institution Average CGPA: " << averageCGPA << "\n";
    std::cout << "===================================\n";
}