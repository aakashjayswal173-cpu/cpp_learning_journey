#include<iostream>
using namespace std;
int main()
{
    int a=0, b=1, c, d, i;
    cout<<"Enter your number: ";
    cin>>d;
    for(i=1; i<=d; i++)
    {
      cout<<a<<" ";
      c=a+b;
      a=b;
      b=c;
    }
}