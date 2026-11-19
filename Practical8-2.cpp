#include <iostream>
#include <string>
using namespace std;

int globalVar = 100;   // Part C: global variable

// ---------- Part A: Function Design ----------
void noParamNoReturn() {
    cout << "Hello from function (no parameters, no return)" << endl;
}

int noParamWithReturn() {
    return 50;
}

void withParamNoReturn(int a, int b) {
    cout << "Sum = " << a + b << endl;
}

int withParamWithReturn(int a, int b) {
    return a * b;
}

// ---------- Part B: Parameter Passing ----------
void callByValue(int x) {
    x = x + 10;
    cout << "Inside callByValue    : " << x << endl;
}

void callByReference(int &x) {
    x = x + 10;
    cout << "Inside callByReference: " << x << endl;
}

// ---------- Part C: Scope and Visibility ----------
void scopeDemo() {
    int localVar = 20;   // local variable
    cout << "Inside function -> Local: " << localVar
         << ", Global: " << globalVar << endl;
}

// ---------- Part D: Function Overloading ----------
void displayStudent(string name) {
    cout << "Name: " << name << endl;
}

void displayStudent(string name, int marks) {
    cout << "Name: " << name << ", Marks: " << marks << endl;
}

void displayStudent(string name, int marks, string phone) {
    cout << "Name: " << name << ", Marks: " << marks
         << ", Phone: " << phone << endl;
}

int main() {
    cout << "===== Part A: Function Design =====" << endl;
    noParamNoReturn();
    cout << "Return value = " << noParamWithReturn() << endl;
    withParamNoReturn(10, 5);
    cout << "Product = " << withParamWithReturn(10, 5) << endl;

    cout << "\n===== Part B: Parameter Passing =====" << endl;
    int num = 5;
    cout << "Original value: " << num << endl;
    callByValue(num);
    cout << "After callByValue    : " << num << endl;   // unchanged
    callByReference(num);
    cout << "After callByReference: " << num << endl;   // changed

    cout << "\n===== Part C: Scope and Visibility =====" << endl;
    int localVar = 1;    // local to main
    cout << "Inside main -> Local: " << localVar
         << ", Global: " << globalVar << endl;
    scopeDemo();
    // cout << localVar of scopeDemo is not visible here

    cout << "\n===== Part D: Function Overloading =====" << endl;
    displayStudent("Himanshi Kakadiya");
    displayStudent("Himanshi Kakadiya", 85);
    displayStudent("Himanshi Kakadiya", 85, "9876543210");

    return 0;
}
