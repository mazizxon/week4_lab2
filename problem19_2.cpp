#include <iostream>
using namespace std;

int main() {
    double weight;
    cout << "Enter package weight (kg): ";
    cin >> weight;

    if (weight <= 0) {
        cout << "Invalid input.";
    } else if (weight > 20) {
        cout << "The package cannot be shipped.";
    } else if (weight <= 1) {
        cout << "3500";
    } else if (weight <= 3) {
        cout << "5500";
    } else if (weight <= 10) {
        cout << "8500";
    } else if (weight <= 20) {
        cout << "10500";
    } else {
        cout << "The package cannot be shipped" ;
    }

    return 0;
}
