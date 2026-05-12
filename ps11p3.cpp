#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

double computeMPG(double gallons, double miles) {
    return miles / gallons;
}

int main() {
    ifstream infile("trips.txt");
    if (!infile) {
        cout << "Error opening file.";
        return 1;
    }

    double gallons, miles;
    double mpg;
    double totalGallons = 0.0;
    double totalMiles = 0.0;

    while (infile >> gallons >> miles) {
        mpg = computeMPG(gallons, miles);

        cout << "Gallons: " << gallons
            << "  Miles: " << miles
            << "  MPG: " << mpg
            << endl;

        totalGallons += gallons;
        totalMiles += miles;
    }

    cout << "Total Gallons: " << totalGallons << endl;
    cout << "Total Miles: " << totalMiles << endl;

    infile.close();
    return 0;
}
