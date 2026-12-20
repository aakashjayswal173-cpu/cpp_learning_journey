#include<iostream>
using namespace std;
int main()
{
    int n, rev=0, a, digit;
    cout<<"Enter your number: ";
    cin>>n;
    digit=n;
    while(n!=0)
    {
       a=n%10;
       rev=rev*10+a;
       n=n/10;
    }
    if(rev==digit)
    {
        cout<<"Given number is palindrome";
    }
    else
    {
        cout<<"Given number is not palindrome";
    }
   
    return 0;
}