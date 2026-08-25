#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    // 1D array is used
    cout<<"*******************************************************"<<endl;
    cout<<right<<setw(40)<<"SPORTS EVENT SCORE ANALYSIS"<<endl;
    cout<<"*******************************************************"<<endl<<endl;
    int p ;
    int i;
    int s[20];
    string id[20];
    string n[20];
    string Sid;
    // variables for sorting and searching
    int found=-1;
    int TempS;
    string TempN;
    string TempID;
    int j;
    int Top;
    cout<<"Enter the number of participants : ";
    cin>>p;
    for(i=0 ; i<p ; i++)
    {
        // taking input
        cout<<"Enter participant ID : ";
        cin>>id[i];
        cout<<"Enter participant Name : ";
        cin>>n[i];
        cout<<"Enter Score : ";
        cin>>s[i];
        cout<<endl<<endl;
    }
    // searching participant
    cout<<"Search participant"<<endl;
    cout<<"Enter the participant ID :  ";
    cin>>Sid;
    for(i=0 ; i<p ; i++)
    {
        if(id[i] == Sid)
        {
            found = i ;
            break;
        }
    }
    if(found!= -1)
    {
        // output of search
        cout<<"\n------------------------------------------------------"<<endl;
        cout<<right<<setw(30)<<"Participant Found"<<endl;
        cout<<"------------------------------------------------------"<<endl;
        cout<<left<<setw(8)<<"ID"<<" : "<< id[found]<<endl;
        cout<<left<<setw(8)<<"Name"<<" : "<< n[found] <<endl;
        cout<<left<<setw(8)<<"Score"<<" : "<< s[found] <<endl;
    }
    else
    {
        cout<<"ID"<<Sid<<"not found"<<endl<<endl;
    }
    // ranking list

        cout<<"------------------------------------------------------"<<endl;
        cout<<right<<setw(30)<<"Ranking List"<<endl;
        cout<<"------------------------------------------------------"<<endl;
        cout<<"Rank";
        cout<<right<<setw(19)<<"Name";
        cout<<right<<setw(18)<<"Score"<<endl<<endl;
    for(i=0 ; i<p-1 ; i++)
    {
        for(j=0 ; j<p-i-1 ; j++)
        {
            if(s[j]<s[j+1])
            {
                // swaping score
                TempS=s[j];
                s[j]=s[j+1];
                s[j+1]=TempS;

                // swaping id
                TempID=id[j];
                id[j]=id[j+1];
                id[j+1]=TempID;

                // swaping name
                TempN=n[j];
                n[j]=n[j+1];
                n[j+1]=TempN;

            }
        }
    }
        for(i=0 ; i<p ; i++)
        {
            // display ranks
        cout<<i+1;
        cout<<right<<setw(21)<<n[i];
        cout<<right<<setw(18)<<s[i]<<endl<<endl;

        }
        cout<<"------------------------------------------------------"<<endl<<endl;
        cout<<"Top Three Performers"<<endl<<endl;
        for(i=0 ; i<3 ; i++)
        {
            // top 3 ranks
        cout<<i+1;
        cout<<right<<setw(19)<<n[i];
        cout<<right<<setw(18)<<s[i]<<endl<<endl;

        }


        cout<<"------------------------------------------------------";


}


