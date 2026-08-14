#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    string E[20];
    string N[20];
    string B[20];
    short int S [20];
    long long int M [20];
    char A;
    char Y;
    int i;
i=20;




    cout<<"**************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"**************************************************"<<endl<<endl<<endl;

        cout<<"\n--------------------------------------"<<endl;
        cout<<"Student Registration"<<endl;
        cout<<"---------------------------------------"<<endl<<endl;
        cout<<left<<setw(25)<<"Enter Enrollment Number "<<" : ";
        cin>>E[1];
        cin.ignore();
        cout<<left<<setw(25)<<"Enter Student Name "<<" : ";
        getline(cin,N[1]);
        cout<<left<<setw(25)<<"Enter Branch "<<" : ";
        cin>>B[1];
        cout<<left<<setw(25)<<"Enter Semester "<<" : ";
        cin>>S[1];
        cout<<left<<setw(25)<<"Enter Mobile Number "<<" : ";
        cin>>M[1];
        cout<<"\n Student Registered Successfully."<<endl<<endl;




        cout<<left<<setw(25)<<"Register Another Student ? (Y/N)"<<" : ";
        cin>>A;
        cout<<"---------------------------------------------"<<endl<<endl;

  while (A=='Y')

     {


        cout<<"\n--------------------------------------"<<endl;
        cout<<"Student Registration"<<endl;
        cout<<"---------------------------------------"<<endl<<endl;
        cout<<left<<setw(25)<<"Enter Enrollment Number "<<" : ";
        cin>>E[2];
        cin.ignore();
        cout<<left<<setw(25)<<"Enter Student Name "<<" : ";
        getline(cin,N[2]);
        cout<<left<<setw(25)<<"Enter Branch "<<" : ";
        cin>>B[2];
        cout<<left<<setw(25)<<"Enter Semester "<<" : ";
        cin>>S[2];
        cout<<left<<setw(25)<<"Enter Mobile Number "<<" : ";
        cin>>M[2];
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




