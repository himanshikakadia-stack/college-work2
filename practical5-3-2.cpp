#include<iostream>
#include<iomanip>
using namespace std;
int main()
{


//Lowercase Alphabet Pattern
       //Bottom Left
       int j;
       int i;
       int n;
       int X;
       n=5;
       for(i=1 ; i<=n ; i=i+1)
       {

       for(j=1 ; j<=i ; j=j+1)
       {
           X=97;
           cout<<char('a'+j-1);
            X=X+1;

       }

           cout<<endl;
       }
}
