#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
int main()
{
    cout << "*******************************" << endl;
    cout << "STUDENTRECORD MANAGEMENT SYSTEM" << endl;
    cout << "*******************************" << endl;
    char ID[100][10];
    char name[100][20];
    char branch[100][5];
    char ref[100];
    int n , i , j;
    cout<<"enter the number of the student : ";
    cin>>n;
    for(i=0 ; i<=n ; i++)
    {
        cout<<left<<setw(25)<<"Enter the Student ID "<<" : ";
        cin>>ID[i];
        cout<<left<<setw(25)<<"Enter the Name "<<" : ";
        cin>>name[i];
        cout<<left<<setw(25)<<"Enter Branch"<<" : ";
        cin>>branch[i];
        cout<<endl<<endl;
    }
    cout<<"---------------------------------------------"<<endl<<endl;
    cout<<"Student Reference"<<endl;
    for(i=0 ; name[i]!='\0' : i++)
    {
        ref[i]=name[i];

    }
    ref[i]=" = "


}
