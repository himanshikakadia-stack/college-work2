#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    cout<<"*******************************************************"<<endl;
    cout<<right<<setw(40)<<"SPORTS EVENT SCORE ANALYSIS"<<endl;
    cout<<"*******************************************************"<<endl<<endl;
    int p;
    string id[5];
    string n[5];
    int s[5];
    int ts;
    float as;
    int hs;
    int ls;
    int i;
    int j;
    cout<<"Enter number of participants :  ";
    cin>>p;
    for(i=1 ; i<=p ; i++)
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
    cout<<"-------------------------------------------------------"<<endl;
    for(i=1 ; i<=p ; i++)
    {
        cout<<left<<setw(20)<<id[i];
    cout<<left<<setw(10)<<n[i];
    cout<<right<<setw(20)<<s[i];
    cout<<endl;

    }
    cout<<"------------------------------------------------------"<<endl;
    ts=0;







}
