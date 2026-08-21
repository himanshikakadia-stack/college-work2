#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
int i;
int j;
int n;
int x;

n=5;


for(i=1 ; i<=n ; i++)
{
    for(j=1 ; j<=n-i ; j++)
    {
        cout<<" ";
    }
    x=65;
    for(j=1 ; j<=i ; j++)
    {
        cout<<char('A'+j-1);
        x++;

    }

    x=i-1;
    for( j=1 ; j<=i-1 ; j++)
    {
        cout<<char('A'+j-1);
        x++;
    }
    cout<<endl;
}
}

