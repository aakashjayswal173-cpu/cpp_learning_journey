#include<iostream>
using namespace std;
int prime(int p)
{
    bool isPrime=true;
    if(p<1)
    {
        return false;
    }
    else
    {
        for(int i=2; i<p; i++)
        {
           if(p%i==0)
           {
            return false;
            break;
           }
        }
    return true;
}
}
int main()
{
    int n;
    cout<<"Enter your number: ";
    cin>>n;
    if(prime(n))
    {
        cout<<"number is prime";
    }
    else
    {
        cout<<"number is not prime";
    }
    return 0;
}