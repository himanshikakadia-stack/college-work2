#include<iostream>
#include<iomanip>
using namespace std;
main()
{
    cout<<"********************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"********************************************************"<<endl<<endl;
    string E;
    string N;
    string B;
    short int S;
    long long int M;
    cout<<left<<setw(18)<<"Software Version "<<" : "<<" 1.1"<<endl;
    cout<<left<<setw(18)<<"Institute "<<" : "<<" Charusat University"<<endl;
    cout<<left<<setw(18)<<"Acadamic Year"<<" : "<<" 2026-2027"<<endl<<endl;
    cout<<"\n--------------------------------------"<<endl;
    cout<<"Student Registration"<<endl;
    cout<<"---------------------------------------"<<endl<<endl;
  cout<<"Enter Enrollment Number :";
  cin>>E;
  cin.ignore();
  cout<<"Enter Student Name :";
  getline(cin,N);
  cout<<"Enter Branch :";
  cin>>B;
  cout<<"Enter Semester :";
  cin>>S;
  cout<<"Enter Mobile Number :";
  cin>>M;
  cout<<"\n----------------------------------------"<<endl;
  cout<<"Student Information"<<endl;
  cout<<"-----------------------------------------"<<endl<<endl;
  cout<<left<<setw(26)<<"Enter Enrollment Number "<<" : "<<E<<endl;
  cout<<left<<setw(26)<<"Enter Student Name "<<" : "<<N<<endl;
  cout<<left<<setw(26)<<"Enter Branch "<<" : "<<endl;
  cout<<left<<setw(26)<<"Enter Semester "<<" : "<<S<<endl;
  cout<<left<<setw(26)<<"Enter Mobile Number "<<" : "<<M<<endl<<endl;
  cout<<"-----------------------------------------";

}


