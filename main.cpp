
#include <iostream>
using namespace std;

int main() {
    int subjects;
    double mark, total = 0, average;
    
    cout << "Enter number of subjects: ";
    cin >> subjects;
    if (subjects <= 0) {
    cout << "Please enter a valid number of subjects." << endl;
    return 1;
}

    for (int i = 1; i <= subjects; i++) {
        cout << "Enter mark for subject " << i << ": ";
        cin >> mark;
        total += mark;
    }

    average = total / subjects;

    char grade;
    if (average >= 90)
        grade = 'A';
    else if (average >= 80)
        grade = 'B';
    else if (average >= 70)
        grade = 'C';
    else if (average >= 60)
        grade = 'D';
    else
        grade = 'F';

    cout << "\nTotal Marks: " << total << endl;
    cout << "Average: " << average << endl;
    cout << "Final Grade: " << grade << endl;

    return 0;
}
