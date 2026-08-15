
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    //Uppercase Alphabet Pattern
    // bottom left
    int i;
    int j;
    int x;
    int n;
    n=5;
    x=65;
    for(i=1 ; i<=n ; i=i+1)
    {

    for(j=1 ; j<=i ; j=j+1)
    {
        cout<<char('A'+j-1);
        x=x+1;

    }
    cout<<endl;
    }
}
