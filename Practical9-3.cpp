// Practical 9.3 - Memory Organization Analyzer (C++)
#include <iostream>
using namespace std;

// ---------- Part A: Stack and Heap Memory ----------
void stackAndHeap() {
    cout << "\n------------- Stack Memory ---------------\n";

    int localVar = 100;              // local variable -> STACK
    cout << "Local Variable Value\n" << localVar << endl;
    cout << "Memory Address\n" << &localVar << endl;

    cout << "\n----------------------------------------\n";
    cout << "\n-------------- Dynamically Allocated Memory ------------\n";

    int *heapVar = new int;          // allocated with new -> HEAP
    *heapVar = 250;
    cout << "Allocated Value\n" << *heapVar << endl;
    cout << "Memory Address\n" << heapVar << endl;

    cout << "\nlocalVar  is stored in STACK memory\n";
    cout << "*heapVar  is stored in dynamically allocated (HEAP) memory\n";

    delete heapVar;                  // free the heap memory
    cout << "\n----------------------------------------\n";
}

// ---------- Part B: Multi-level Referencing ----------
void multiLevel() {
    cout << "\n---------- Multi-level Referencing ---------\n";

    int value = 50;
    int *p1 = &value;     // single-level
    int **p2 = &p1;       // double-level
    int ***p3 = &p2;      // triple-level

    cout << "Original Value\n" << value << endl;

    cout << "Single-level Address (p1 holds)\n" << p1 << endl;
    cout << "Double-level Address (p2 holds)\n" << p2 << endl;
    cout << "Triple-level Address (p3 holds)\n" << p3 << endl;

    cout << "Value Accessed through Three Levels\n" << ***p3 << endl;
    cout << "\n----------------------------------------\n";
}

// ---------- Part C: Memory Safety ----------
void memorySafety() {
    cout << "\n-------------- Memory Safety ---------------\n";

    // 1) Null reference
    int *nullPtr = NULL;
    cout << "Null Reference\n";
    if (nullPtr == NULL)
        cout << "Safe (Reference is NULL)\n";   // we do NOT dereference it
    cout << "\n----------------------------------------\n";

    // 2) Invalid reference (after delete)
    int *dp = new int(10);
    delete dp;                                  // memory released
    cout << "\nInvalid Reference\n";
    cout << "Memory Released Successfully\n";
    cout << "Reference Invalid\n";              // dp is now dangling, don't use *dp
    dp = NULL;                                  // good practice

    // 3) Uninitialized address variable (observation only)
    int *uninit;                                // holds garbage address
    cout << "\nUninitialized Address Variable\n";
    cout << "Unsafe to Access\n";               // we do NOT dereference uninit
    (void)uninit;

    cout << "\n----------------------------------------\n";
}

// ---------- Part D: Observation ----------
void observation() {
    cout << "\n------------- Observations -----------------\n";
    cout << "1. Stack  : automatic, fast, freed when function ends.\n";
    cout << "   Heap   : manual (new/delete), bigger, lives until deleted.\n";
    cout << "2. Single-level : pointer -> value.\n";
    cout << "   Multi-level  : pointer -> pointer -> ... -> value.\n";
    cout << "3. Safe   : NULL checked, valid & initialized pointers.\n";
    cout << "   Unsafe : dangling (after delete) and uninitialized pointers.\n";
}

int main() {
    cout << "****************************************************\n";
    cout << "           MEMORY ORGANIZATION ANALYZER\n";
    cout << "****************************************************\n";

    stackAndHeap();
    multiLevel();
    memorySafety();
    observation();

    return 0;
}
