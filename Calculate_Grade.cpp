
#include <iostream>
using namespace std;

char calculateGrade(double average) {
    if (average < 0 || average > 100) {
        return 'X';
    }
    else if (average >= 90) {
        return 'A';
    }
    else if (average >= 80) {
        return 'B';
    }
    else if (average >= 70) {
        return 'C';
    }
    else if (average >= 60) {
        return 'D';
    }
    else {
        return 'F';
    }
}

int main() {
    double average;

    cout << "Enter average mark: ";
    cin >> average;

    char grade = calculateGrade(average);

    cout << "Final Grade: " << grade << endl;

    return 0;
}
