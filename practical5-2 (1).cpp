#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    string E;
    string N;
    string B;
    short int S [20];
    long long int M [20];
    char A;
    char Y;
    int i;
    int n;
     n=20;


// entering the student information

    cout<<"**************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"**************************************************"<<endl<<endl<<endl;

        cout<<"\n--------------------------------------"<<endl;
        cout<<"Student Registration"<<endl;
        cout<<"---------------------------------------"<<endl<<endl;
        cout<<left<<setw(25)<<"Enter Enrollment Number "<<" : ";
        cin>>E;
        cin.ignore();
        cout<<left<<setw(25)<<"Enter Student Name "<<" : ";
        getline(cin,N);
        cout<<left<<setw(25)<<"Enter Branch "<<" : ";
        cin>>B;
        cout<<left<<setw(25)<<"Enter Semester "<<" : ";
        cin>>S[0];
        cout<<left<<setw(25)<<"Enter Mobile Number "<<" : ";
        cin>>M[0];
        cout<<"\n Student Registered Successfully."<<endl<<endl;



 
        cout<<left<<setw(25)<<"Register Another Student ? (Y/N)"<<" : ";
        cin>>A;
        cout<<"---------------------------------------------"<<endl<<endl;
    // if else statement 

  while (A=='Y')

     {




        cout<<"\n--------------------------------------"<<endl;
        cout<<"Student Registration"<<endl;
        cout<<"---------------------------------------"<<endl<<endl;
        cout<<left<<setw(25)<<"Enter Enrollment Number "<<" : ";
        cin>>E;
        cin.ignore();
        cout<<left<<setw(25)<<"Enter Student Name "<<" : ";
        getline(cin,N);
        cout<<left<<setw(25)<<"Enter Branch "<<" : ";
        cin>>B;
        cout<<left<<setw(25)<<"Enter Semester "<<" : ";
        cin>>S[1];
        cout<<left<<setw(25)<<"Enter Mobile Number "<<" : ";
        cin>>M[1];
        cout<<"\n Student Registered Successfully."<<endl<<endl;

        cout<<"---------------------------------------------"<<endl<<endl;
        cout<<left<<setw(25)<<"Register Another Student ? (Y/N)"<<" : ";
        cin>>A;
        }

        if(A=='N')
        {
            cout<<"Returning To Main Menu..."<<endl;
       }
}




