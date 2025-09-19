#include <iostream>
using namespace std;

int main() {
    char input;
    cout << "Enter traffic light color g, y or r: ";
    cin >> input;
    switch(input) {
        case 'g':
            cout << "Go!" << endl;
            break;
        case 'y':
            cout << "Get ready!" << endl;
            break;
        case 'r':
            cout << "Stop" << endl;
            break;
        default:
            cout << "Invalid input! Please enter 'g', 'y', or 'r'." << endl;
            break;
    }

    return 0;
}