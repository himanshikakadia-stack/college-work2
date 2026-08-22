#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    cout<<"**************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"**************************************************"<<endl<<endl<<endl;
    cout<<"--------------------------------------------------"<<endl;
    cout<<right<<setw(30)<<"Academic Summary"<<endl;
    cout<<"--------------------------------------------------"<<endl<<endl;
    int Marks1;
    int Marks2;
    int Marks3;
    int Total;
    float Average;
    float Percentage;
    // enter the marks
    cout<<"marks of 1 subject  = ";
    cin>>Marks1;
    cout<<"marks of 2 subject = ";
    cin>>Marks2;
    cout<<"marks of 3 subject = ";
    cin>>Marks3;
    // condition for marks

    if (Marks1<0||Marks1>100||Marks2<0||Marks2>100||Marks3<0||Marks3>100)
    {
        cout<<"Error : invalid input";
    }
    else
    {
     // calculated result
    Total=Marks1 + Marks2 + Marks3;
    Average=Total/3.0;
    Percentage=Total/3.0;

    cout<<"Total Marks = "<<Total<<endl;
    cout<<"Average = "<<Average<<endl;
    cout<<"Percentage = "<<Percentage<<"%"<<endl;

    cout<<"--------------------------------------------------"<<endl;
    cout<<right<<setw(30)<<"Academic Result"<<endl;
    cout<<"--------------------------------------------------"<<endl<<endl;
    // condition for pass or fail
    if(Percentage>= 45)
    {
        cout<<"Result : PASS "<<endl<<endl;
        cout<<"Congratulations ! you have successfully passed"<<endl<<endl;
    }
    else
    {
        cout<<"Result : FAIL"<<endl<<endl;
    }
    }
     cout<<"--------------------------------------------------"<<endl;



    }
