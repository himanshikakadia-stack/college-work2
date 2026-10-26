#include<iostream>
#include<iomanip>
#include<cstring>
using namespace std;
int main()
{
    cout<<"********************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"********************************************************"<<endl<<endl;
    // 1D array
    char ID[12];
    char name[20];
    char branch[4];
    int i,j ;
    bool found ;
    char ref[50], keyword[10];
    // entering the details of the student

        cout<<left<<setw(30)<<"\nEnter the enrollment No."<<" : ";
        cin>>ID;
        cin.ignore();
        cout<<left<<setw(30)<<"\nEnter Name"<<" : ";
        cin.getline(name,20);
        cout<<left<<setw(30)<<"\nEnter Branch"<<" : ";
        cin>>branch;

    cout<<"\n\n--------------------------------------------------"<<endl<<endl;
    cout<<"Student Reference"<<endl<<endl;
    // initailization
     j=0;
     i=0;
     // while loop for printing first name
    while(name[i]!=' ' && name[i]!='\0'){
        ref[j]=name[i];
        i++;
        j++;
    }
    // print dash
    ref[j]='-';
    j++;
    i=0;
    // while loop for printing ID
    while(ID[i]!='\0'){
        ref[j]=ID[i];
        i++;
        j++;

    }
    ref[j]='\0';
    cout<<ref<<endl<<endl;
    cout<<"-------------------------------------------------------"<<endl;
    cout<<"\nFirst Name"<<endl;
    i=0;
    // while loop for seperating first name from full name
    while(name[i]!=' ' && name[i]!='\0'){
        cout<<name[i];
        i++;
    }
    // while loop for seperating last name from full name
    cout<<"\n Last Name"<<endl;
    if(name[i]==' '){
        while(name[i]!='\0'){
            cout<<name[i];
            i++;
        }
    }
    cout<<"\n\n--------------------------------------------------"<<endl<<endl;
    cin.ignore();
      cout<<"Enter Keyword : ";
      cin.getline(keyword,20);
    // code to find the part of the whole name
       false;
      for(i=0 ; name[i]!='\0' ; i++){
        j=0;
        //matching every index of name and keyword
        while(keyword[j]!='\0' && name[i]== keyword[j]){
            j++;
        }
        // if match found
        if(keyword[i]==name[i]){
            found=true;
            break;
        }
 }
      if(found){
        cout<<"Keyword Found";
      }
      else{
        cout<<"Keyword Not Found";
      }
    cout<<"\n\n--------------------------------------------------"<<endl<<endl;
       // displaying student report
       cout<<"Student Report"<<endl<<endl;
       cout<<left<<setw(25)<<"Enrollment Number"<<" : "<<ID<<endl;
       cout<<left<<setw(25)<<"Student Name"<<" : "<<name<<endl;
       cout<<left<<setw(25)<<"Branch"<<" : "<<branch<<endl;



}
