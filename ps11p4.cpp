#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

double computeBiWeekly(double annualSalary) {
    return annualSalary / 26.0;
}

int main() {
    ifstream infile("empl.txt");
    if (!infile) {
        cout << "Error opening file.";
        return 1;
    }

    string lastName;
    double annualSalary;
    double biWeekly;
    double totalAnnual = 0.0;
    int count = 0;

    while (infile >> lastName >> annualSalary) {
        biWeekly = computeBiWeekly(annualSalary);

        cout << lastName
            << "  Annual Salary: $" << annualSalary
            << "  Bi-Weekly Pay: $" << biWeekly
            << endl;

        totalAnnual += annualSalary;
        count++;
    }

    double averageAnnual = totalAnnual / count;

    cout << "Total Annual Salary: $" << totalAnnual << endl;
    cout << "Number of Employees: " << count << endl;
    cout << "Average Annual Salary: $" << averageAnnual << endl;

    infile.close();
    return 0;
}
