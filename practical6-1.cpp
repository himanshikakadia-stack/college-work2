#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()

{
    // 1D array is used
    cout<<"*******************************************************"<<endl;
    cout<<right<<setw(40)<<"SPORTS EVENT SCORE ANALYSIS"<<endl;
    cout<<"*******************************************************"<<endl<<endl;
    int p;
    string id[10];
    string n[10];
    int s[10];
    int ts;
    float as;
    int hs;
    int ls;
    int i;
    int j;
    // no. of participants are entered
    cout<<"Enter number of participants :  ";
    cin>>p;
    for(i=0 ; i<p ; i++)
    {
        cout<<"Enter participant ID : ";
        cin>>id[i];
        cout<<"Enter participant Name : ";
        cin>>n[i];
        cout<<"Enter Score : ";
        cin>>s[i];
        cout<<endl<<endl;
    }
    cout<<"-------------------------------------------------------"<<endl;
    cout<<right<<setw(40)<<"Participant Performance"<<endl;
    cout<<"-------------------------------------------------------"<<endl<<endl;
    cout<<left<<setw(20)<<"ID";
    cout<<right<<setw(10)<<"Name";
    cout<<right<<setw(20)<<"Score"<<endl;
    cout<<"-------------------------------------------------------"<<endl<<endl;
    // for loop for displaying id , name and score
    for(i=0 ; i<p ; i++)
    {
        cout<<left<<setw(20)<<id[i];
    cout<<left<<setw(10)<<n[i];
    cout<<right<<setw(20)<<s[i];
    cout<<endl<<endl;




    }
    cout<<"-------------------------------------------------------"<<endl;
    // initializing hs, ts , ls with 0
    ts=0;
     hs=s[0];
     ls = s[0];

for(i=0 ; i<p ; i++ )
    // calculating total
{
    ts = ts + s[i];

    if (s[i]>hs)
   {
       // analysing the highest score
       hs=s[i];
   }
   if(s[i]<ls)
   {
       // analysing the lowest score
       ls=s[i];
   }

}
// calculating avg.
as = (float)ts/p;
// displaying the analysis of the score

cout<<left<<setw(15)<<"\nTotal Score"<<" : "<<ts;
cout<<left<<setw(15)<<"\n Score"<<" : "<<as;
cout<<left<<setw(15)<<"\nHighest Score"<<" : "<<hs;
cout<<left<<setw(15)<<"\nLowest Score"<<" : "<<ls;










}
