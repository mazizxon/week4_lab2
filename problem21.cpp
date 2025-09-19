#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number: ";
    cin >> month;

    switch(month) {
        case 1:
            cout << "In January there is:\n- New Year, 1 January";
            break;
        case 3:
            cout << "In March there is:\n- International Women's Day, 8 March\n- Navruz, 21 March";
            break;
        case 5:
            cout << "In May there is:\n- Memorial Day, 9 May";
            break;
        case 9:
            cout << "In September there is:\n- Independence Day, 1 September";
            break;
        case 12:
            cout << "In December there is:\n- Constitution Day, 8 December";
            break;
        case 2: case 4: case 6: case 7: case 8: case 10: case 11:
            cout << "In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change.";
            break;
        default:
            cout << "Invalid month number";
            break;
    }
    return 0;
}