#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    cout<<"********************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"********************************************************"<<endl<<endl;
    // declared variable
    int n,i,j;
    char id[20][30];
    char N[20][30];
    float p[30];
    char g[20][10];
    int pos;
    string Searchid;

    cout<<"Enter Number of student : ";
    cin>>n;
    // student information

    for(i=0 ; i<n ; i++)
    {
    cout<<"enter ID : ";
    cin>>id[i];
    cin.ignore();
    cout<<"Name : ";
    cin.getline(N[i],20);
    cout<<"Percentage : ";
    cin>>p[i];
    cout<<"Grade : ";
    cin>>g[i];
    }
    cout<<"----------------------------------------------------"<<endl<<endl;
     cout<<"Current Student Records"<<endl<<endl;
     // display the information
     for(i=0 ; i<n ; i++ )
    {
cout<<id[i];
cout<<setw(13)<<N[i];
cout<<right<<setw(15)<<p[i];
cout<<right<<setw(16)<<g[i]<<endl<<endl;
    }
    cout<<"----------------------------------------------------"<<endl<<endl;
    cout<<"Insert New Student"<<endl<<endl;
    // entering the position , at which the details should be enter
    cout<<"Enter Position : ";
    cin>>pos;
    if(pos>=1 || pos<=n+1)
    {
        for(i=n ; i>=pos ; i--)
        {
            // for inserting data
            id[i][j]=id[i-1][j];
            N[i][j]=N[i-1][j];
            p[i]=p[i-1];
            g[i][j]=g[i-1][j];

        }
        cout<<"Enter enrollment number"<<" : ";
        cin>>id[pos-1];
        cin.ignore();
        cout<<left<<setw(28)<<"Enter Name"<<" : ";
        cin.getline(N[pos-1],20);
        cout<<left<<setw(28)<<"Enter Percentage"<<" : ";
        cin>>p[pos-1];
        cout<<left<<setw(28)<<"Enter Grade"<<" : ";
        cin>>g[pos-1];
        n++;
        cout<<"Record Inserted Successfully ."<<endl<<endl;

          cout<<"----------------------------------------------------"<<endl<<endl;
          // upadeted data
          cout<<"Updated Student Record"<<endl<<endl;
          cout<<left<<setw(2)<<id[i];
          cout<<right<<setw(13)<<N[i];
          cout<<right<<setw(15)<<p[i]<<endl;
         cout<<"----------------------------------------------------"<<endl<<endl;
}

    else
    {
        cout<<"Invalid"<<endl;
    }
    bool found = false;

    cout<<"Update Student Record"<<endl<<endl;
     cout<<left<<setw(30)<<"Enter New Student Enrollment Number "<<" : ";
        cin>>Searchid;
        for(i=0 ; i<n ; i++ )
        {
            //updating percentage and grade
            if(Searchid !=id[i])
            {
                cout<<right<<setw(28)<<"Enter New Percentage"<<" : ";
        cin>>p[i];
        cout<<right<<setw(28)<<"Enter New Grade"<<" : ";
        cin>>g[i];
        found = true;

        cout<<" Record Updated Successfully."<<endl<<endl;
        break;
            }
        }

        cout<<"----------------------------------------------------"<<endl<<endl;
        cout<<"Delete Student Record"<<endl;
        cout<<"----------------------------------------------------"<<endl<<endl;
        // enter the position from where the data should be deleted
        cout<<"Enter Position : ";
    cin>>pos;
    if(pos>=1 && pos<=n)
    {
        j=0;
        // for deletation
        for(i=pos-1 ; i<=n ; i++)
        {
            id[i][j]=id[i+1][j];
            N[i][j]=N[i+1][j];
            p[i]=p[i+1];
            g[i][j]=g[i+1][j];

        }
        n--;
        cout<<"\n\nRecord Deleted Successfully."<<endl<<endl;
    }
    else
    {
        cout<<"invalid"<<endl;
    }

    cout<<"----------------------------------------------------"<<endl<<endl;

    cout<<"Final Student Record"<<endl<<endl;
    // final result is displaying
    for(i=0 ; i<n-1 ;i++)

    {
          cout<<id[i];
          cout<<right<<setw(13)<<N[i];
          cout<<right<<setw(15)<<p[i];
          cout<<right<<setw(16)<<g[i]<<endl<<endl;
    }
          cout<<"----------------------------------------------------"<<endl<<endl;






}

