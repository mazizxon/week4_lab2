#include <iostream>
using namespace std;
int main() {
    int student_grade;
    cout << "Enter a student's grade: ";
    cin >> student_grade;

    switch(student_grade) {
        case 0 ... 59:
            cout << "F";
            break;
        case 60 ... 69:
            cout << "D";
            break;
        case 70 ... 79:
            cout << "C";
            break;
        case 80 ... 89:
            cout << "B";
            break;
        case 90 ... 100:
            cout << "A";
            break;
        default:
            cout << "Invalid grade";
            break;
    }
    return 0;
}