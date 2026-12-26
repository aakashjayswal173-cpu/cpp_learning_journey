#include<iostream>
using namespace std;
int sumofdigit(int a)
{
    int digit, sum=0;
    while(a>0)
    {
        digit=a%10;
        sum=sum+digit;
        a=a/10;
    }
    return sum;
}
int main()
{
    int n;
    cout<<"Enter your number: ";
    cin>>n;
    cout<<"Sum of digits: "<<sumofdigit(n)<<endl;
    sumofdigit(n);
    return 0;
}