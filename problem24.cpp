#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int generated = 10 + rand() % 90;
    int prediction;

    cout << "Predict a two-digit number: ";
    cin >> prediction;

    if (prediction == generated) {
        cout << "100% accuracy!";
    } else {
        int genDigit1 = generated / 10;
        int genDigit2 = generated % 10;
        int predDigit1 = prediction / 10;
        int predDigit2 = prediction % 10;

        if (genDigit1 == predDigit1 || genDigit1 == predDigit2 ||
            genDigit2 == predDigit1 || genDigit2 == predDigit2) {
            cout << "50% accuracy!";
            } else {
                cout << "0% accuracy!";
            }
    }

    cout << " The number was: " << generated;
    return 0;
}
