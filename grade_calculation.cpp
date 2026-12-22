
#include <iostream>
using namespace std;

int main()
{
    int mark1, mark2, mark3;
    float average;

    cout << "Enter three subject marks: ";
    cin >> mark1 >> mark2 >> mark3;

    average = (mark1 + mark2 + mark3) / 3.0;

    cout << "Average = " << average << endl;

    if (average >= 50)
        cout << "Pass";
    else
        cout << "Fail";

    return 0;
}
