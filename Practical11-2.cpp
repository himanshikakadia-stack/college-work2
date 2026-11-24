#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string line;

    cout << "**************************************\n";
    cout << "FILE ORGANIZATION & FILE OPERATIONS UTILITY\n";
    cout << "**************************************\n\n";

    // Part A: Create file and write multiple lines
    ofstream out("Document.txt");
    if (!out) {
        cout << "Error : Unable to Create File.\n";
        return 1;
    }
    cout << "Document.txt Created Successfully\n";
    cout << "--------------------------------------\n";

    cout << "Enter File Contents (press Enter on an empty line to stop)\n";
    while (getline(cin, line) && !line.empty())
        out << line << endl;
    out.close();
    cout << "--------------------------------------\n";
    cout << "Data Written Successfully\n";
    cout << "--------------------------------------\n";

    // Part B: Read file until end of file
    ifstream in("Document.txt");
    if (!in) {
        cout << "Error : Unable to Open File.\n";
        return 1;
    }
    cout << "Reading Document.txt\n";
    while (getline(in, line))
        cout << line << endl;
    if (in.eof())
        cout << "--------------------------------------\n"
             << "End of File Reached Successfully\n";
    cout << "--------------------------------------\n";

    // Part C: Copy to backup file
    cout << "Creating BackupDocument.txt\n";
    in.clear();
    in.seekg(0, ios::beg);
    ofstream backup("BackupDocument.txt");
    if (!backup) {
        cout << "Error : Unable to Create Backup File.\n";
        return 1;
    }
    while (getline(in, line))
        backup << line << endl;
    backup.close();
    cout << "Contents Copied Successfully\n";

    ifstream check("BackupDocument.txt");   // verify backup exists
    if (check)
        cout << "Backup File Created Successfully\n";
    else
        cout << "Error : Backup File Not Created.\n";
    check.close();
    cout << "--------------------------------------\n";

    // Part D: Random file access
    in.clear();
    in.seekg(0, ios::beg);
    getline(in, line);                       // read first line
    cout << "Current File Position : " << in.tellg() << endl;

    cout << "Moving File Pointer...\n";
    // pointer is now at the start of the 2nd line
    cout << "Displaying Contents after Repositioning\n";
    getline(in, line);
    cout << line << endl;
    cout << "--------------------------------------\n";

    cout << "Resetting File Pointer\n";
    in.clear();
    in.seekg(0, ios::beg);                   // back to beginning
    while (getline(in, line))
        cout << line << endl;
    in.close();
    cout << "--------------------------------------\n";

    cout << "Program Executed Successfully\n";
    return 0;
}
