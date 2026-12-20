#include<iostream>
using namespace std;
int main()
{
    int a, i;
    bool isPrime=true;
    cout<<"Enter your number: ";
    cin>>a;
    if(a<=1)
    {
        isPrime=false;
    }
    else
    {
        for(i=2; i<a; i++)
        {
            if (a%i==0)
            {
                isPrime=false;
                break;
            }
        }
    }
    if(isPrime)
    {
        cout<<a<<"is a Prime Number";
    }
    else
    {
        cout<<a<<"is not a Prime Number";
    }
    return 0;
}