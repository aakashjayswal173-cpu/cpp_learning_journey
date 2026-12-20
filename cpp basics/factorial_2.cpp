#include<iostream>
using namespace std;
int main()
{
    int a, i;
    long long fact=1;
    cout<<"Enter your number: ";
    cin>>a;
    for(i=1; i<=a; i++)
    {
        fact=fact*i;
    }
    cout<<fact;
    return 0;
}