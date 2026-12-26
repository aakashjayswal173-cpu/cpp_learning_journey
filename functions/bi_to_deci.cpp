#include<iostream>
using namespace std;
int bitodeci(int n)
{
    int sum=0, power=1, rem;
    while(n>0)
    {
        rem=n%10;
        n=n/10;
        sum += rem*power;
        power *= 2;
    } 
    return sum;
}
int main()
{
    int n;
    cout<<"enter your number binary number: ";
    cin>>n;
    cout<<bitodeci(n);
    return 0;
}