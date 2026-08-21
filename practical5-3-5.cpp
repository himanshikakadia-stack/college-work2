#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
int i;
int j;
int n;
char A;


n=5;

for(i=1 ; i<=n ; i++)
{
    for(j=1 ; j<=n-i ; j++)
    {
        cout<<" ";
    }
    x=1;
    for(j=n-i+1 ; j<=n ; j++)
    {
        cout<<x;
        x++;
    }

    x=i-1;
    for( j=1 ; j<=i-1 ; j++)
    {
        cout<<x;
        x--;
    }
    cout<<endl;
}
}

