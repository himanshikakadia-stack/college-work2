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
    int MA;
    int P;
    int CPF;
    float T;
    float A;
    float PER;
    cout<<left<<setw(18)<<"Software Version "<<" : "<<" 1.2"<<endl;
    cout<<"\n--------------------------------------"<<endl;
    cout<<"Student Registration"<<endl;
    cout<<"---------------------------------------"<<endl<<endl;
    // enter the student inforation
  cout<<left<<setw(25)<<"Enter Enrollment Number "<<" : ";
  cin>>E;
  cin.ignore();
  cout<<left<<setw(25)<<"Enter Student Name "<<" : ";
  getline(cin,N);
  cout<<left<<setw(25)<<"Enter Branch "<<" : ";
  cin>>B;
  cout<<left<<setw(25)<<"Enter Semester "<<" : ";
  cin>>S;
  cout<<left<<setw(25)<<"Enter Mobile Number "<<" : ";
  cin>>M;
  cout<<"\n------------------------------------------"<<endl;
  cout<<"Academic Information"<<endl;
  cout<<"-------------------------------------------"<<endl<<endl;
    // entered the marks
  cout<<left<<setw(34)<<"Enter Mathematics Marks "<<" : ";
  cin>>MA;
  cout<<left<<setw(34)<<"Enter Physics Marks "<<" : ";
  cin>>P;
  cout<<left<<setw(34)<<"Enter Programming Foudation Marks "<<" : ";
  cin>>CPF;
  T=MA+P+CPF;
  A=T/3.0;
  PER=T/3.0;
  cout<<"\n----------------------------------------"<<endl;
  cout<<"Academic Summary"<<endl;
  cout<<"------------------------------------------"<<endl<<endl;
    // result calculated
  cout<<left<<setw(14)<<"Total Marks"<<" : "<<T<<endl;
  cout<<left<<setw(14)<<"Average"<<" : "<<A<<endl;
  cout<<left<<setw(14)<<"Percentage"<<" : "<<PER<<"%"<<endl<<endl;

  cout<<"\n----------------------------------------"<<endl;
  cout<<"Student Information"<<endl;
  cout<<"-----------------------------------------"<<endl<<endl;
    // displaying the information
  cout<<left<<setw(26)<<"Enter Enrollment Number "<<" : "<<E<<endl;
  cout<<left<<setw(26)<<"Enter Student Name "<<" : "<<N<<endl;
  cout<<left<<setw(26)<<"Enter Branch "<<" : "<<endl;
  cout<<left<<setw(26)<<"Enter Semester "<<" : "<<S<<endl;
  cout<<left<<setw(26)<<"Enter Mobile Number "<<" : "<<M<<endl<<endl;
  cout<<"-----------------------------------------";

}



