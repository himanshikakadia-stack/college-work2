#include <iostream>
#include <fstream>
using namespace std;

int globalVar = 100;   // global variable (allocated at compile-time)

int main() {
    cout << "**************************************\n";
    cout << "PROGRAM EXECUTION & ERROR HANDLING ANALYZER\n";
    cout << "**************************************\n\n";

    // Part A: Compile-time and Run-time Memory
    int localVar = 200;          // local variable (stack)
    int *dyn = new int;          // dynamic memory (heap, run-time)
    *dyn = 300;

    cout << "Compile-time and Run-time Memory\n";
    cout << "Global Variable Value : " << globalVar << endl;
    cout << "Local Variable Value : " << localVar << endl;
    cout << "Dynamic Memory Value : " << *dyn << endl;
    delete dyn;
    cout << "--------------------------------------\n";

    // Part B-5: Arithmetic Overflow
    cout << "Low-level Error Demonstration\n";
    unsigned char small = 255;   // max value of unsigned char
    small = small + 1;           // wraps around to 0
    if (small == 0)
        cout << "Arithmetic Overflow Observed\n";
    cout << "--------------------------------------\n";

    // Part B-6: Pointer Aliasing
    int value = 50;
    int *p1 = &value;
    int *p2 = &value;            // both point to same memory
    cout << "Pointer Aliasing\n";
    cout << "Original Value : " << *p1 << endl;
    *p2 = 75;                    // change using p2
    cout << "Updated Value : " << *p1 << endl;
    cout << "Both Address Variables Refer to the Same Memory Location\n";
    cout << "--------------------------------------\n";

    // Part B-7: Memory Leak (conceptual)
    cout << "Memory Leak Demonstration\n";
    int *leak = new int(10);
    cout << "Dynamic Memory Allocated\n";
    delete leak;                 // without this line, memory would leak
    cout << "Memory Released Successfully\n";
    cout << "--------------------------------------\n";

    // Part C: Error Handling
    cout << "Arithmetic Operation\n";
    int a, b;
    cout << "Enter Dividend : ";
    cin >> a;
    if (cin.fail()) {
        cout << "Error : Invalid Numerical Input.\n";
        return 0;
    }
    cout << "Enter Divisor : ";
    cin >> b;
    if (cin.fail()) {
        cout << "Error : Invalid Numerical Input.\n";
        return 0;
    }
    if (b == 0)
        cout << "Error : Division by Zero is not Allowed.\n";
    else
        cout << "Result : " << a / b << endl;
    cout << "--------------------------------------\n";

    // File opening error
    cout << "File Operation\n";
    ifstream file("nofile.txt");
    if (!file)
        cout << "Unable to Open File.\n";
    else
        file.close();
    cout << "--------------------------------------\n";

    cout << "Program Executed Successfully\n";
    cout << "--------------------------------------\n";
    return 0;
}
