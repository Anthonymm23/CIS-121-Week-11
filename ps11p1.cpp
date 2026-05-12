#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

void computeValues(double msrp, double salesPrice, double& savings, double& salesTax) {
    savings = msrp - salesPrice;
    salesTax = salesPrice * 0.07;
}

int main() {
    ifstream infile("auto.txt");
    if (!infile) {
        cout << "Error opening file.";
    }

    string make, model;
    double msrp, salesPrice;
    double savings, salesTax;
    double totalSavings = 0.0;

    while (infile >> make >> model >> msrp >> salesPrice) {

        computeValues(msrp, salesPrice, savings, salesTax);

        cout << make << " " << model
            << "  MSRP: $" << msrp
            << "  Sales Price: $" << salesPrice
            << "  Savings: $" << savings
            << "  Sales Tax: $" << salesTax
            << endl;

        totalSavings += savings;
    }

    cout << "Total Savings: $" << totalSavings << endl;

    return 0;
}