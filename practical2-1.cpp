#include<iostream>
#include<iomanip>
using namespace std;
main()
{ 
    //input the student information 
    cout<<"********************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"********************************************************"<<endl<<endl;
    string E;
    string N;
    string B;
    short int S;
    long long int M;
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
    //displaying the student information
  cout<<"\n---------------------------------------"<<endl;
  cout<<"Student Information"<<endl;
  cout<<"-----------------------------------------"<<endl<<endl;
  cout<<"Enter Enrollment Number :"<<E<<endl;
  cout<<"Enter Student Name :"<<N<<endl;
  cout<<"Enter Branch :"<<B<<endl;
  cout<<"Enter Semester :"<<S<<endl;
  cout<<"Enter Mobile Number :"<<M<<endl<<endl;
  cout<<"------------------------------------------";
}

