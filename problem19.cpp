#include <iostream>
using namespace std;

int main() {
    double weight;
    cout << "Enter package weight (kg): ";
    cin >> weight;

    switch((weight < 0) ? 0 : (weight <= 1) ? 1 : (weight <= 3) ? 2 : (weight <= 10) ? 3 : (weight <= 20) ? 4 : 5) {

        case 0:
            cout << "Invalid input";
            break;
        case 1:
            cout << "3500";
            break;
        case 2:
            cout << "5500";
            break;
        case 3:
            cout << "8500";
            break;
        case 4:
            cout << "10500";
            break;
        case 5:
            cout << "The package cannot be shipped";
            break;
        }
    return 0;
}