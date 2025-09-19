#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));

    int number = rand() % 100 + 1;
    cout << "Enter your guess (even/odd): ";
    string guess;
    cin >> guess;

    bool isEven = (number % 2 == 0);

    cout << "The random number was: " << number << endl;

    if ((isEven && guess == "even") || (!isEven && guess == "odd")) {
        cout << "Correct!";
    } else {
        cout << "Incorrect!";
    }

    return 0;
}
