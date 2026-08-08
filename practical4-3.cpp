#include<iostream>
#include<iomanip>
using namespace std;
int main ()

{
    cout<<"**************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"**************************************************"<<endl<<endl<<endl;
    cout<<"-------------------- MAIN MENU --------------------"<<endl<<endl;
    int z;
     string E;
    string N;
    string B;
    short int S;
    long long int M;
    int MA;
    int P;
    int CPF;
    int T;
    float A;
    float PER;

    Q :cout<<"\n 1.Register New Student\n 2.Display Student Record\n 3.Enter Student Marks\n 4.Display Academic Result\n 5.Exit"<<endl<<endl;
     cout<<"Enter Your Choice = ";
     cin>>z;
    if(z<1||z>5)
    {
      cout<<"Error: invalid choice";
      goto Q;
    }
     else
    {
        if(z==1)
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
        cin>>S;
        cout<<left<<setw(25)<<"Enter Mobile Number "<<" : ";
        cin>>M;
        cout<<"\n Student Registered Successfully."<<endl<<endl;
        cout<<"----------------------------------------";
        goto Q;
        }
        else if (z==2)
        {
            cout<<"\n----------------------------------------"<<endl;
  cout<<"Student Information"<<endl;
  cout<<"-----------------------------------------"<<endl<<endl;
  cout<<left<<setw(26)<<"Enter Enrollment Number "<<" : "<<E<<endl;
  cout<<left<<setw(26)<<"Enter Student Name "<<" : "<<N<<endl;
  cout<<left<<setw(26)<<"Enter Branch "<<" : "<<endl;
  cout<<left<<setw(26)<<"Enter Semester "<<" : "<<S<<endl;
  cout<<left<<setw(26)<<"Enter Mobile Number "<<" : "<<M<<endl<<endl;
  cout<<"-----------------------------------------";
goto Q;
        }
        else if (z==3)
        {
            cout<<"\n------------------------------------------"<<endl;
  cout<<"Enter Your Marks"<<endl;
  cout<<"-------------------------------------------"<<endl<<endl;
  cout<<left<<setw(34)<<"Enter Mathematics Marks "<<" : ";
  cin>>MA;
  cout<<left<<setw(34)<<"Enter Physics Marks "<<" : ";
  cin>>P;
  cout<<left<<setw(34)<<"Enter Programming Foudation Marks "<<" : ";
  cin>>CPF;
  cout<<"\n Marks Entered Successfully."<<endl<<endl;
  cout<<"-----------------------------------------";
  goto Q;
        }
        else if (z==4)
       {
           cout<<"\n----------------------------------------"<<endl;
  cout<<"Academic Result"<<endl;
  cout<<"------------------------------------------"<<endl<<endl;
      T=MA+P+CPF;
      A=T/3.0;
      PER=T/3.0;

  cout<<left<<setw(14)<<"Total Marks"<<" : "<<T<<endl;
  cout<<left<<setw(14)<<"Average"<<" : "<<A<<endl;
  cout<<left<<setw(14)<<"Percentage"<<" : "<<PER<<"%"<<endl<<endl;
       if (PER>=90)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" o "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Outstanding "<<endl<<endl;
        }
        else if (PER>=80)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" A+ "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Execellent "<<endl<<endl;
        }
        else if (PER>=70)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" A "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Very Good"<<endl<<endl;
        }
        else if (PER>=60)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" B+ "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Good"<<endl<<endl;
        }
        else if (PER>=50)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" B "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Satisfactory "<<endl<<endl;
        }
        else if (PER>=40)
        {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" C "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<"Needs Improvement "<<endl<<endl;
        }
        else if (PER<40)
        {
            cout<<left<<setw(14)<<"Result "<<" : "<<" FAIL"<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" F "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Failed "<<endl<<endl;
        }
    {


        cout<<"-------------------------------------------------";
        goto Q;
    }

}       else if (z==5)

        {
           cout<<" THANK YOUU.......";

        }
    }








       }








