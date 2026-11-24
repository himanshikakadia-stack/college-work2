#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Student {
    string enroll, name, branch, grade;
    int sem;
    float percentage;
};

// Part C: functions that receive the address of the student collection
void displayAll(Student *p, int n) {
    for (int i = 0; i < n; i++) {
        cout << (p + i)->enroll << "  " << (p + i)->name << "  "
             << (p + i)->branch << "  " << (p + i)->sem << "  "
             << fixed << setprecision(2) << (p + i)->percentage << "  "
             << (p + i)->grade << endl;
    }
}

float classAverage(Student *p, int n) {
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum = sum + (p + i)->percentage;
    return sum / n;
}

float highest(Student *p, int n) {
    float max = p->percentage;
    for (int i = 1; i < n; i++)
        if ((p + i)->percentage > max)
            max = (p + i)->percentage;
    return max;
}

float lowest(Student *p, int n) {
    float min = p->percentage;
    for (int i = 1; i < n; i++)
        if ((p + i)->percentage < min)
            min = (p + i)->percentage;
    return min;
}

string findGrade(float per) {
    if (per >= 90) return "O";
    else if (per >= 85) return "A+";
    else if (per >= 70) return "A";
    else if (per >= 60) return "B";
    else if (per >= 50) return "C";
    else if (per >= 40) return "D";
    else return "F";
}

int main() {
    int n;

    cout << string(60, '*') << endl;
    cout << right << setw(45) << "STUDENT RECORD MANAGEMENT SYSTEM" << endl;
    cout << string(60, '*') << endl << endl;

    // ---------- Part A: Dynamic memory allocation ----------
    cout << "Enter Number of Students : ";
    cin >> n;

    Student *s = new Student[n];
    cout << "\nDynamic Memory Allocated Successfully" << endl;
    cout << "\n----------------------------------------" << endl;

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Enter Enrollment Number : ";
        cin >> (s + i)->enroll;
        cin.ignore();
        cout << "Enter Student Name      : ";
        getline(cin, (s + i)->name);
        cout << "Enter Branch            : ";
        cin >> (s + i)->branch;
        cout << "Enter Semester          : ";
        cin >> (s + i)->sem;
        cout << "Enter Percentage        : ";
        cin >> (s + i)->percentage;
        (s + i)->grade = findGrade((s + i)->percentage);
    }

    // ---------- Part B: Offset-based access (address arithmetic) ----------
    cout << "\n----------------------------------------" << endl;
    cout << "Student Records using Offset-based Access" << endl;
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Address         : " << (s + i) << endl;
        cout << "Enrollment No.  : " << (s + i)->enroll << endl;
        cout << "Student Name    : " << (s + i)->name << endl;
        cout << "Branch          : " << (s + i)->branch << endl;
        cout << "Semester        : " << (s + i)->sem << endl;
        cout << "Percentage      : " << fixed << setprecision(2) << (s + i)->percentage << endl;
        cout << "Grade           : " << (s + i)->grade << endl;
        cout << "----------------------------------------" << endl;
    }

    // ---------- Part C: Address-based function access ----------
    cout << "\nStudent Records using Address-based Access" << endl;
    cout << "Address : " << s << endl << endl;
    displayAll(s, n);

    cout << "\n----------------------------------------" << endl;
    cout << "Academic Summary" << endl << endl;
    cout << "Class Average Percentage : " << classAverage(s, n) << " %" << endl;
    cout << "Highest Percentage       : " << highest(s, n) << " %" << endl;
    cout << "Lowest Percentage        : " << lowest(s, n) << " %" << endl;
    cout << "\n----------------------------------------" << endl;

    // ---------- Part D: Deallocation ----------
    delete[] s;
    cout << "\nDynamic Memory Released Successfully" << endl;
    s = NULL;
    cout << "Address Variable Reset Successfully" << endl;
    cout << "\n----------------------------------------" << endl;
    cout << "\nProgram Executed Successfully" << endl;

    return 0;
}
