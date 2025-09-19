#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    int number = rand() % 100 + 1;

    cout << "Enter 1 for Even, 2 for Odd: ";
    int guess;
    cin >> guess;

    bool isEven = (number % 2 == 0);

    cout << "The random number was: " << number << endl;

    switch (guess) {
        case 1:
            if (isEven)
                cout << "Correct! It is Even.\n";
            else
                cout << "Incorrect. It is Odd.\n";
            break;

        case 2:
            if (!isEven)
                cout << "Correct!";
            else
                cout << "Incorrect.";
            break;

        default:
            cout << "Invalid choice! Please enter 1 or 2.\n";
    }

    return 0;
}
