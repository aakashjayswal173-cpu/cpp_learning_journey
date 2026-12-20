#include<iostream>
using namespace std;
int main()
{
    int i=0, n;
    cout<<"Enter your number: ";
    cin>>n;
    while (n!=0)
    {
        n=n/10;
        i++;
    }
    cout<<i;
    return 0;
}