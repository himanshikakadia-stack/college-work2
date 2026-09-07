#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    // PART A
    cout<<"**************************************************************"<<endl;
    cout<<right<<setw(30)<<"MATRIX MULTIPLICATION"<<endl;
    cout<<"**************************************************************"<<endl<<endl;
    //2D arrays
    int M1[3][3]={0};
    int M2[3][3]={0};
    int M3[3][3]={0};
    int i , j , k;
    cout<<"Enter the element : "<<endl;
    for(i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
            // entering elements for matrix 1
        {
            cin>>M1[i][j];

        }

    }
    cout<<"First Matrix"<<endl<<endl;
    for(i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            cout<<M1[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"Enter the element : "<<endl;
    for(i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            // entering elements for matrix 2
            cin>>M2[i][j];
        }
    }
    cout<<"Second Matrix"<<endl<<endl;
    for(i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            cout<<M2[i][j]<<" ";
        }
        cout<<endl;
    }

     for(i=0 ; i<3 ; i++)
     {
         for(j=0 ; j<3 ; j++)
         {
             for(k=0 ; k<3 ; k++)
             {
                 // logic for matrix multiplication
                 M3[i][j]=M3[i][j]+M1[i][k]*M2
                 [k][j];
             }
         }
     }
     cout<<"Resultant Matrix"<<endl<<endl;
     for(i=0 ; i<3 ; i++)
     {
         for(j=0 ; j<3 ; j++)
         {
             // matrix multiplication display
             cout<<M3[i][j]<<" ";
         }
         cout<<endl;
     }



}
