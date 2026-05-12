#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

void computeTuition(char code, double credits, double& tuition, double& courseFees) {
    double costPerCredit;

    if (code == 'I')
        costPerCredit = 250.00;
    else
        costPerCredit = 500.00;

    tuition = credits * costPerCredit;
    courseFees = tuition * 0.10;
}

int main() {
    ifstream infile("student.txt");
    if (!infile) {
        cout << "Error opening file.";
        return 1;
    }

    string lastName;
    char code;
    double credits;
    double tuition, courseFees;
    double totalTuition = 0.0;
    int count = 0;

    while (infile >> lastName >> code >> credits) {
        computeTuition(code, credits, tuition, courseFees);

        double costPerCredit = (code == 'I') ? 250.00 : 500.00;

        cout << lastName
            << "  Code: " << code
            << "  Cost/Credit: $" << costPerCredit
            << "  Credits: " << credits
            << "  Tuition: $" << tuition
            << "  Course Fees: $" << courseFees
            << endl;

        totalTuition += tuition;
        count++;
    }

    double averageTuition = totalTuition / count;

    cout << "Total Tuition Owed: $" << totalTuition << endl;
    cout << "Number of Students: " << count << endl;
    cout << "Average Tuition per Student: $" << averageTuition << endl;

    infile.close();
    return 0;
}