#include <iostream>
using namespace std;

int callCount = 0;   // counts recursive function calls

// ---------- Part A: Factorial ----------
long long factIterative(int n) {
    long long f = 1;
    for (int i = 1; i <= n; i++)
        f = f * i;
    return f;
}

long long factRecursive(int n) {
    callCount++;
    if (n == 0 || n == 1)
        return 1;
    return n * factRecursive(n - 1);
}

// ---------- Part B: Fibonacci ----------
void fibIterative(int n) {
    int a = 0, b = 1, c;
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        c = a + b;
        a = b;
        b = c;
    }
    cout << endl;
}

int fibRecursive(int n) {
    callCount++;
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

int main() {
    int n;

    cout << "===== Part A: Factorial =====" << endl;
    cout << "Enter number : ";
    cin >> n;

    cout << "Iterative Factorial : " << factIterative(n) << endl;
    cout << "Function calls      : 1" << endl;

    callCount = 0;
    cout << "Recursive Factorial : " << factRecursive(n) << endl;
    cout << "Function calls      : " << callCount << endl;

    cout << "\n===== Part B: Fibonacci Series =====" << endl;
    cout << "Enter number of terms : ";
    cin >> n;

    cout << "Iterative Series : ";
    fibIterative(n);
    cout << "Function calls   : 1" << endl;

    callCount = 0;
    cout << "Recursive Series : ";
    for (int i = 0; i < n; i++)
        cout << fibRecursive(i) << " ";
    cout << endl;
    cout << "Function calls   : " << callCount << endl;

    cout << "\n===== Part C: Comparison =====" << endl;
    cout << "Function calls : Iterative = 1, Recursive = many (see counts above)" << endl;
    cout << "Readability    : Recursive is shorter and closer to the maths formula" << endl;
    cout << "Complexity     : Iterative Fibonacci O(n), Recursive Fibonacci O(2^n)" << endl;
    cout << "Execution flow : Iterative uses a loop, Recursive calls itself and returns back" << endl;

    return 0;
}
