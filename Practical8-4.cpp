#include <iostream>
using namespace std;

int callCount = 0;   // counts recursive calls

// ---------- Part A: Recursive Traversal ----------
void printUp(int n) {          // 1 to N
    if (n == 0)
        return;
    printUp(n - 1);
    cout << n << " ";
}

void printDown(int n) {        // N to 1
    if (n == 0)
        return;
    cout << n << " ";
    printDown(n - 1);
}

// ---------- Part B: Number Processing ----------
int reverseNum(int n, int rev = 0) {
    callCount++;
    if (n == 0)
        return rev;
    return reverseNum(n / 10, rev * 10 + n % 10);
}

int sumDigits(int n) {
    callCount++;
    if (n == 0)
        return 0;
    return (n % 10) + sumDigits(n / 10);
}

// ---------- Part C: Decimal to Binary ----------
void toBinary(int n) {
    if (n == 0)
        return;
    toBinary(n / 2);
    cout << n % 2;
}

// ---------- Iterative versions (for Part D comparison) ----------
int reverseIterative(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }
    return rev;
}

int sumIterative(int n) {
    int sum = 0;
    while (n > 0) {
        sum = sum + n % 10;
        n = n / 10;
    }
    return sum;
}

int main() {
    int n;

    cout << "===== Part A: Recursive Traversal =====" << endl;
    cout << "Enter positive integer N : ";
    cin >> n;
    cout << "1 to N : ";
    printUp(n);
    cout << endl;
    cout << "N to 1 : ";
    printDown(n);
    cout << endl;

    cout << "\n===== Part B: Number Processing =====" << endl;
    cout << "Enter positive integer : ";
    cin >> n;

    callCount = 0;
    cout << "Reverse (recursive)      : " << reverseNum(n) << endl;
    cout << "Function calls           : " << callCount << endl;

    callCount = 0;
    cout << "Sum of digits (recursive): " << sumDigits(n) << endl;
    cout << "Function calls           : " << callCount << endl;

    cout << "Reverse (iterative)      : " << reverseIterative(n) << endl;
    cout << "Sum of digits (iterative): " << sumIterative(n) << endl;

    cout << "\n===== Part C: Decimal to Binary =====" << endl;
    cout << "Enter decimal number : ";
    cin >> n;
    cout << "Binary : ";
    if (n == 0)
        cout << 0;
    else
        toBinary(n);
    cout << endl;

    cout << "\n===== Part D: Comparative Analysis =====" << endl;
    cout << "Readability    : Recursive code is shorter, loops are easier to trace" << endl;
    cout << "Execution flow : Recursion calls itself until base case, then returns back" << endl;
    cout << "                 Loops repeat in one place" << endl;
    cout << "Function calls : Recursive = one call per digit/step, Iterative = no extra calls" << endl;

    return 0;
}
