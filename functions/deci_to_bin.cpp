#include<iostream>
using namespace std;
int dectobin(int n)
{
    int a, b=0, c, d=1;
    while(n>0)
    {
        a=n%2;
        n=n/2;
        b=b+(d*a);
        d=d*10;
    }
    return b;
}
int main()
{
    int n;
    cout<<"Enter your number: ";
    cin>>n;
    cout<<dectobin(n)<<endl;
    for(int i=1; i<=10; i++)
    {
    cout<<dectobin(i)<<endl;
    }
    return 0;
}