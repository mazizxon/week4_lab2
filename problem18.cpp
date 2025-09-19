#include <iostream>
using namespace std;

int main() {
    char lang;
    cout << "Choose language u, e, r or g: ";
    cin >> lang;

    switch(lang) {
        case 'u':
            cout << "Salom";
            break;
        case 'e':
            cout << "Hello";
            break;
        case 'r':
            cout << "Привет";
            break;
        case 'g':
            cout << "Hallo";
            break;
        default:
            cout << "I do not know this language:( ";
            break;

    }
    return 0;
}