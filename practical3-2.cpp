#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int CPF = 70;
    int M = 80;
     ++CPF;
     CPF++;
     --CPF;
     CPF--;
     ++M;
     M++;
     --M;
     M--;
    cout<<"********************************************************"<<endl;
    cout<<setw(40)<<"STUDENT RECORD MANAGEMENT SYSTEM"<<endl;
    cout<<"********************************************************"<<endl<<endl;
    cout<<"initial CPF Marks : "<<CPF<<endl;
    cout<<"initail MATHS Marks : "<<M<<endl;
    cout<<"INCREMENT AND DECREMENT OPREATIONS"<<endl;
    cout<<"Pre increment"<<endl;
    cout<<"Before ++CPF marks : "<<CPF<<endl;
    cout<<"After ++CPF marks : "<<++CPF<<endl;
    cout<<"Before ++Maths marks : "<<M<<endl;
    cout<<"After ++Maths marks : "<<++M<<endl;
    cout<<"pre decrement"<<endl;
    cout<<"Before --CPF marks : "<<CPF<<endl;
    cout<<"After --CPF marks : "<<--CPF<<endl;
    cout<<"Before --Maths marks : "<<M<<endl;
    cout<<"After --Maths marks : "<<--M<<endl;
    cout<<"post increment"<<endl;
    cout<<"Before CPF++ marks : "<<CPF<<endl;
    cout<<"After CPF++ marks : "<<CPF++<<endl;
    cout<<"Before Maths++ marks : "<<M<<endl;
    cout<<"After Maths++ marks : "<<M++<<endl;
    cout<<"post decrement"<<endl;
    cout<<"Before CPF-- marks : "<<CPF<<endl;
    cout<<"After CPF-- marks : "<<CPF--<<endl;
    cout<<"Before Maths-- marks : "<<M<<endl;
    cout<<"After Maths-- marks : "<<M--<<endl;
    ++CPF + CPF++ + --M + ++M - M--;
    cout<<"result : "<< ++CPF + CPF++ + --M + ++M - M-- <<endl;




}
