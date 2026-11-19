#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
// global variable
string enroll , name , branch , grade , result;
 int sem , marks[5] , total=0 , i;
float Percentage;
//program is done by user defined functions
void displayHeader(){
    // heading
    cout<<"**********************************************************"<<endl;
    cout<<right<<setw(35)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"**********************************************************"<<endl;
}
void acceptStudentDetails(){
    // student details
    cout<<"------------------------------------------"<<endl;
    cout<<"Student Registration"<<endl;
    cout<<"------------------------------------------"<<endl<<endl;
    cout<<"Enter Enrollment Number : ";
    cin>>enroll;
    cin.ignore();
    cout<<"Enter Student Name : ";
    getline(cin,name);
    cout<<"Enter Branch : ";
    cin>>branch;
    cout<<"Enter semester : ";
    cin>>sem;
    for(i=0 ; i<5 ; i++){
        cout<<"Subject"<<i+1<<" : ";
        cin>>marks[i];
    }
}

void calculateAcademicResult(){
    // calculate result
    for(i=0 ;i<5 ; i++){
        total = total+marks[i];
    }
        Percentage=total/5.0;

    if (Percentage >= 80)
{
    result = "PASS";
    grade = "A+";
}
else if (Percentage >= 70)
{
    result = "PASS";
    grade = "A";
}
else if (Percentage >= 60)
{
    result = "PASS";
    grade = "B";
}
else if (Percentage >= 50)
{
    result = "PASS";
    grade = "C";
}
else if (Percentage >= 40)
{
    result = "PASS";
    grade = "D";
}
else
{
    result = "FAIL";
    grade = "F";
}
    }

void displayStudentReport(){
    // displaying record

    cout<<"**********************************************************"<<endl;
    cout<<right<<setw(35)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"**********************************************************"<<endl<<endl;
    cout<<left<<setw(18)<< "Enrollment Number"<<": "<<enroll<<endl<<endl;
    cout<<left<<setw(18)<< "Student Name"<< ": "<<name<<endl<<endl;
    cout<<left<<setw(18)<< "Branch"<< ": " <<branch<<endl<<endl;
    cout<<left<<setw(18)<< "Semester"<< ": " <<sem<<endl<<endl;
    cout<<left<<setw(18)<< "Total Marks"<< ": "<< total<<endl<<endl;
    cout<<left<<setw(18)<< "Percentage"<< ": "<<Percentage<<"%"<<endl<<endl;
    cout<<left<<setw(18)<< "Grade"<< ": "<<grade<<endl<<endl;
    cout<<left<<setw(18)<< "Result"<< ": "<<result<<endl<<endl;

    cout<<"**********************************************************"<<endl;
    cout << "Program Executed Successfully Using User-defined Functions." << endl;
       cout<<"**********************************************************"<<endl;
}

int main() {
    // calling all the functions
    displayHeader();
    acceptStudentDetails();
    calculateAcademicResult();
    displayStudentReport();
    return 0;
}




