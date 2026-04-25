// CGPA Calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <numeric>

double calculateCGPA(double totalGradePoints, double totalCreditHours) {
    if (totalCreditHours == 0) {
        std::cerr << "Error: Total credit hours cannot be zero." << std::endl;
        return 0.0; // Return 0.0 or handle as needed
    }
    return totalGradePoints / totalCreditHours;
}

int main()
{
    std::cout << "How many classes have you taken?";
	int numClasses;
	std::cin >> numClasses;
    if (numClasses < 0) numClasses = 0;
    std::vector<double> gradePointsArray(numClasses);
    std::vector<double> creditHoursArray(numClasses);

	for (int i = 0; i < numClasses; ++i) {
        std::cout << "Enter grade points for class " << (i + 1) << ": ";
        double gradePoints;
        std::cin >> gradePoints;
        gradePointsArray[i] = gradePoints;

        std::cout << "Enter credit hours for class " << (i + 1) << ": ";
        double creditHours;
        std::cin >> creditHours;
        creditHoursArray[i] = creditHours;
		std::cout << "Grade points: " << gradePoints << ", Credit hours: " << creditHours << std::endl;
		std::cout << std::endl;
    }
	double totalGradePoints = std::accumulate(gradePointsArray.begin(), gradePointsArray.end(), 0.0);
    double totalCreditHours = std::accumulate(creditHoursArray.begin(), creditHoursArray.end(), 0.0);
    double cgpa = calculateCGPA(totalGradePoints, totalCreditHours);
    std::cout << "Your CGPA is: " << cgpa << std::endl;
	return 0;
}