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
    int x;
    n=5;
    x=1;
    for(i=1 ; i<=n ; i=i+1)
    { //for space
        for(j=1 ; j<=n-i ; j=j+1)
        {
            cout<<" ";
        }
        //for number
        x=1;
        for(j=n-i+1 ; j<=n ; j=j+1)
        {
            cout<<x;
            x=x+1;
        }
        cout<<endl;
    }
}
