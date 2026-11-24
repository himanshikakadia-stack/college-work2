#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    cout << "**************************************\n";
    cout << "STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout << "**************************************\n";

    // Part A: Create file and write student records
    ofstream out("StudentRecords.txt");
    if (!out) {
        cout << "Error : StudentRecords.txt cannot be created.\n";
        return 1;                         // graceful termination
    }
    cout << "StudentRecords.txt Created Successfully\n";
    cout << "--------------------------------------\n";

    int n;
    cout << "Enter Number of Students : ";
    cin >> n;
    cout << "--------------------------------------\n";

    for (int i = 1; i <= n; i++) {
        string enroll, name, branch, grade;
        int sem;
        float per;

        cout << "Student " << i << endl;
        cout << "Enrollment Number : ";
        cin >> enroll;
        cout << "Student Name : ";
        cin >> ws;                        // skip leftover newline
        getline(cin, name);
        cout << "Branch : ";
        cin >> branch;
        cout << "Semester : ";
        cin >> sem;
        cout << "Percentage : ";
        cin >> per;
        cout << "Grade : ";
        cin >> grade;
        cout << "--------------------------------------\n";

        out << "Enrollment : " << enroll << endl;
        out << "Name : " << name << endl;
        out << "Branch : " << branch << endl;
        out << "Semester : " << sem << endl;
        out << "Percentage : " << fixed << setprecision(2) << per << endl;
        out << "Grade : " << grade << endl;
        out << "--------------------------------------" << endl;
    }
    out.close();
    cout << "Student Records Stored Successfully\n";
    cout << "--------------------------------------\n";

    // Part B: Read and display records
    ifstream in("StudentRecords.txt");
    if (!in) {
        cout << "Error : StudentRecords.txt cannot be opened for reading.\n";
        return 1;
    }
    cout << "Reading StudentRecords.txt\n";
    string line;
    while (getline(in, line))
        cout << line << endl;
    if (in.eof())
        cout << "End of File Reached Successfully\n";
    cout << "--------------------------------------\n";

    // Part C: Backup
    cout << "Creating BackupStudentRecords.txt\n";
    in.clear();
    in.seekg(0, ios::beg);                // go back to start of file
    ofstream backup("BackupStudentRecords.txt");
    if (!backup) {
        cout << "Error : Backup file cannot be created.\n";
        return 1;
    }
    while (getline(in, line))
        backup << line << endl;
    in.close();
    backup.close();
    cout << "Backup Completed Successfully\n";
    cout << "--------------------------------------\n";

    cout << "Program Executed Successfully\n";
    cout << "--------------------------------------\n";
    return 0;
}
