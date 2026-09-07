#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    // PART B
    cout<<"**************************************************************"<<endl;
    cout<<right<<setw(30)<<"MERGE SORTED ARRAYS"<<endl;
    cout<<"**************************************************************"<<endl<<endl;
    //1D arrays
    int A1[5];
    int A2[5];
    int A3[10];
    int i , j , k ;
    cout<<"Enter elements : ";
    for(i=0 ; i<5 ; i++)
    {
        cin>>A1[i];
    }
    cout<<"First Array"<<endl;
    for(i=0 ; i<5 ; i++)
    {
        cout<<A1[i]<<" ";
    }
    cout<<endl;
    cout<<"Enter elements : ";
    for(j=0 ; j<5 ; j++)
    {
        cin>>A2[j];
    }
    cout<<"Second Array"<<endl;
    for(j=0 ; j<5 ; j++)
    {
        cout<<A2[j]<<" ";
    }
    cout<<endl;
    cout<<"----------------------------------"<<endl;
    cout<<"Merge Sorted Array"<<endl<<endl;

    for(i=0 ; A1[i]!='\0' ; i++)

    {
        A3[k]=A1[i];
        k++;

    }

    cout<<A3[k]<<" "<<endl;





}
