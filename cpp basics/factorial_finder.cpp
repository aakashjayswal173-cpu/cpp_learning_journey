#include<iostream>
using namespace std;
int main()
{
    int n, fact=1, i; 
    cout<<"Enter your number";
    cin>>n;
    for(i=1; i<=n; i++)
    {
        fact *= i;
    }
    cout<<fact;
    return 0;
}