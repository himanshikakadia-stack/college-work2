#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Part A: variables of different data types
    int num = 25;
    char ch = 'A';
    float marks = 85.60;

    cout << string(60, '*') << endl;
    cout << right << setw(40) << "MEMORY ADDRESS EXPLORER" << endl;
    cout << string(60, '*') << endl << endl;

    cout << "----------- Variable Information -----------" << endl << endl;

    cout << left << setw(18) << "Integer Value"  << ": " << num << endl;
    cout << left << setw(18) << "Memory Address" << ": " << &num << endl;
    cout << "\n----------------------------------------" << endl << endl;

    cout << left << setw(18) << "Character Value" << ": " << ch << endl;
    cout << left << setw(18) << "Memory Address"  << ": " << (void*)&ch << endl;
    cout << "\n----------------------------------------" << endl << endl;

    cout << left << setw(18) << "Floating Value" << ": " << fixed << setprecision(2) << marks << endl;
    cout << left << setw(18) << "Memory Address" << ": " << &marks << endl;
    cout << "\n----------------------------------------" << endl << endl;

    // Part B: Indirect referencing (pointers)
    int *p = &num;

    cout << "Indirect Referencing" << endl << endl;
    cout << "Stored Value   : " << *p << endl;

    *p = 30;   // modify value through pointer
    cout << "Modified Value : " << *p << endl;
    cout << "Original variable num now = " << num << endl;
    cout << "\n----------------------------------------" << endl << endl;

    // Part C: Sequential data collection (array)
    int arr[5] = {10, 20, 30, 40, 50};

    cout << "Sequential Data Collection" << endl << endl;

    cout << "Array using Index" << endl;
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    cout << endl << endl;

     cout << "Array using Address-based Access" << endl;
    for (int i = 0; i < 5; i++)
        cout << *(arr + i) << " ";
    cout << endl;
    cout << "\n----------------------------------------" << endl << endl;

    cout << "Observation" << endl << endl;
    cout << "Both approaches access the same memory locations." << endl;
    cout << "\n----------------------------------------" << endl;

    return 0;
}
