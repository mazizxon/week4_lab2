#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int card = rand() % 52;
    int rank = card % 13;
    int suit = card / 13;

    cout << "Your card: ";
    switch(rank) {
        case 0:
            cout << "Ace";
            break;
        case 10:
            cout << "Jack";
            break;
        case 11:
            cout << "Queen";
            break;
        case 12:
            cout << "King";
            break;
        default:
            cout << rank + 1;
    }

    cout << " of ";
    switch(suit) {
        case 0:
            cout << "Clubs";
            break;
        case 1:
            cout << "Diamonds";
            break;
        case 2:
            cout << "Hearts";
            break;
        case 3:
            cout << "Spades";
            break;
    }
    return 0;
}