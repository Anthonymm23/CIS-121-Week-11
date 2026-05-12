#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

double computeExtended(int quantity, double price) {
    return quantity * price;
}

int main() {
    ifstream infile("grocery.txt");
    if (!infile) {
        cout << "Error opening file.";
        return 1;
    }

    string item;
    int quantity;
    double price;
    double extended;
    double sumExtended = 0.0;

    while (infile >> item >> quantity >> price) {
        extended = computeExtended(quantity, price);

        cout << item
            << "  Qty: " << quantity
            << "  Price: $" << price
            << "  Extended: $" << extended
            << endl;

        sumExtended += extended;
    }

    double tax = sumExtended * 0.07;
    double totalReceipt = sumExtended + tax;

    cout << "Sum of Extended Prices: $" << sumExtended << endl;
    cout << "Tax (7%): $" << tax << endl;
    cout << "Total Receipt: $" << totalReceipt << endl;

    infile.close();
    return 0;
}