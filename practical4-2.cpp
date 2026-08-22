#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    //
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
    
    // condition

    if (Marks1<0||Marks1>100||Marks2<0||Marks2>100||Marks3<0||Marks3>100)
    {
        cout<<"Error : invalid input";
    }
    else
    {
    Total=Marks1 + Marks2 + Marks3;
    Average=Total/3.0;
    Percentage=Total/3.0;

    cout<<"Total Marks = "<<Total<<endl;
    cout<<"Average = "<<Average<<endl;
    cout<<"Percentage = "<<Percentage<<"%"<<endl;
    // displaying result , grade , performance

    cout<<"--------------------------------------------------"<<endl;
    cout<<right<<setw(30)<<"Academic Result"<<endl;
    cout<<"--------------------------------------------------"<<endl<<endl;
    if(Percentage>=90)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" o "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Outstanding "<<endl<<endl;
        }
        else if (Percentage>=80)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" A+ "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Execellent "<<endl<<endl;
        }
        else if (Percentage>=70)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" A "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Very Good"<<endl<<endl;
        }
        else if (Percentage>=60)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" B+ "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Good"<<endl<<endl;
        }
        else if (Percentage>=50)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" B "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Satisfactory "<<endl<<endl;
        }
        else if (Percentage>=40)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" C "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<"Needs Improvement "<<endl<<endl;
        }
        else if (Percentage<40)
        {
            cout<<left<<setw(14)<<"Result "<<" : "<<" FAIL"<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" F "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Failed "<<endl<<endl;
        }
    }
        cout<<"-------------------------------------------------";
    }






