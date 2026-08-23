#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int n;
    int m1;
    int m2;
    int m3;
    int m4;
    int m5;
    int Total;
    float Average;
    float Percentage;


    cout<<"**************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"**************************************************"<<endl<<endl<<endl;


    cout<<"Enter Number Of Subject : 5"<<endl<<endl;

    {
        n=5;
        // for loop
    for(n=1 ; n<=1 ; n=n+1)
    {

        cout<<"enter marks of subject "<<n<<" :";
        cin>>m1;
        cout<<"enter marks of subject "<<n+1<<" :";
        cin>>m2;
        cout<<"enter marks of subject "<<n+2<<" :";
        cin>>m3;
        cout<<"enter marks of subject "<<n+3<<" :";
        cin>>m4;
        cout<<"enter marks of subject "<<n+4<<" :";
        cin>>m5;


    }
        // conditions for marks
    if(m1<0||m1>100||m2<0||m2>100||m3<0||m3>100||m4<0||m4>100||m5<0||m5>100)
    {
       cout<<" \n\nError : invalid marks"<<endl;
    }
    else
  {




        cout<<"\n\n--------------------------------------------------"<<endl;
    cout<<right<<setw(30)<<"Academic Result"<<endl;
    cout<<"--------------------------------------------------"<<endl<<endl;

        // calculating result

    Total=m1+m2+m3+m4+m5;
    Average=Total/5.0;
    Percentage=Total/5.0;


    cout<<left<<setw(12)<<"Total Marks"<<" : "<<Total<<endl<<endl;
    cout<<left<<setw(12)<<"Average"<<" : "<<Average<<endl<<endl;
    cout<<left<<setw(12)<<"Percentage"<<" : "<<Percentage<<"%"<<endl<<endl<<endl;

// condition for grade and perfomance
    if(Percentage>=90)
    {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" o "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Outstanding "<<endl<<endl;
    }
    else if(Percentage>=80)
    {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" A+"<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Execellent "<<endl<<endl;
    }
    else if(Percentage>=70)
    {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" A "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Very good "<<endl<<endl;
    }
    else if(Percentage>=60)
    {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" B+ "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Good "<<endl<<endl;
    }
    else if(Percentage>=50)
    {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" B "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Satisfactory "<<endl<<endl;

    }
    else if(Percentage>=40)
    {
        cout<<left<<setw(14)<<"Result "<<" : "<<" PASS "<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" c "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Need Improvement "<<endl<<endl;

    }
    else if(Percentage<40)
    {
        cout<<left<<setw(14)<<"Result "<<" : "<<" FAIL"<<endl<<endl;
        cout<<left<<setw(14)<<"Grade "<<" : "<<" F "<<endl<<endl;
        cout<<left<<setw(14)<<"Performance "<<" : "<<" Failed "<<endl<<endl;
    }


    }

          cout<<"\n\n--------------------------------------------------------";
}
}
