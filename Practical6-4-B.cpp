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
    int A1[5]={0};
    int A2[5]={0};
    int A3[10]={0};
    int temp;
    int i=0, j=0 ;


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
// array 1 is copied to A3
    for(i=0 ; i<5 ; i++)
    {
        A3[i]=A1[i];
    }
    // second array copied to A3
    for(j=0 ; j<5 ; j++)
    {
        A3[j+5] = A2[j];

    }
    // Array sorting
    for(i=0 ; i<10-1 ; i++)
    {
        for(j=0 ; j<10-1-i ; j++)
        {
            if(A3[j]>A3[j+1])
            {
                // sorting
                temp=A3[j];
                A3[j]=A3[j+1];
                A3[j+1]= temp;
            }
        }
    }
    // display merged sorted array
    for(i=0 ; i<10 ; i++)
    {
        cout<<A3[i]<<" ";
    }



}
