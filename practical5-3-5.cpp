#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    // pyramid
    // full number pyramid
int i;
int j;
int n;
char A;


n=5;

for(i=1 ; i<=n ; i++)
{
    // for space before right half triangle
    for(j=1 ; j<=n-i ; j++)
    {
        cout<<" ";
    }
    x=1;
    // for right side of triangle
    for(j=n-i+1 ; j<=n ; j++)
    {
        cout<<x;
        x++;
    }
 // for left side of triangle
    x=i-1;
    for( j=1 ; j<=i-1 ; j++)
    {
        cout<<x;
        x--;
    }
    cout<<endl;
}
}

