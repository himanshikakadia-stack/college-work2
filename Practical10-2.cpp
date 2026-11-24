#include <iostream>
using namespace std;

// Part A: Structure for product information
struct Product {
    int id;
    float price;
    char grade;
};

// Part B: Same members, different order
struct A {
    char c;     // 1 byte + 7 padding
    double d;   // 8 bytes
    int i;      // 4 bytes + 4 padding
};              // total 24

struct B {
    double d;   // 8 bytes
    int i;      // 4 bytes
    char c;     // 1 byte + 3 padding
};              // total 16

// Part C: Union
union Data {
    int i;
    float f;
    char c;
};

int main() {
    cout << "**************************************\n";
    cout << "COMPOSITE DATA REPRESENTATION ANALYZER\n";
    cout << "**************************************\n\n";

    // Part A
    cout << "Part A: Product Structure\n";
    cout << "Size of id    : " << sizeof(int) << " Bytes\n";
    cout << "Size of price : " << sizeof(float) << " Bytes\n";
    cout << "Size of grade : " << sizeof(char) << " Byte\n";
    cout << "Total size of structure : " << sizeof(Product) << " Bytes\n";
    cout << "--------------------------------------\n\n";

    // Part B
    cout << "Composite Data Type A\n";
    cout << "Size : " << sizeof(A) << " Bytes\n\n";
    cout << "Composite Data Type B\n";
    cout << "Size : " << sizeof(B) << " Bytes\n\n";
    cout << "Padding and Alignment Observed\n";
    cout << "(Same members, but order changes the padding, so size differs)\n";
    cout << "--------------------------------------\n\n";

    // Part C
    Data d;
    cout << "Shared Memory Representation\n";
    d.i = 120;
    cout << "Integer Value : " << d.i << endl;
    d.f = 120.00f;
    cout << "Floating Value : " << d.f << endl;
    d.c = 'x';
    cout << "Character Value : " << d.c << endl;

    d.f = 55.5f;
    cout << "\nAfter Updating Floating Value\n";
    cout << "Integer Value Changed : " << d.i << endl;
    cout << "Character Value Changed : " << d.c << endl;
    cout << "--------------------------------------\n\n";

    // Part D
    cout << "Trade-off Analysis\n\n";
    cout << "Structure\n";
    cout << "Separate Memory for Each Member\n";
    cout << "Suitable for Storing Many Values Together\n\n";
    cout << "Union\n";
    cout << "Shared Memory for All Members\n";
    cout << "Suitable for Memory-efficient Applications\n";
    cout << "--------------------------------------\n\n";

    cout << "Program Executed Successfully\n";
    return 0;
}
