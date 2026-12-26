#include<iostream>
using namespace std;
int sumofN(int a)
{
    int sum=0;
    for(int i=1; i<=a; i++)
    {
        sum=sum+i;
    }
    return sum;
}
int main()
{
    int n;
    cout<<"Enter your Numbers";
    cin>>n;
    cout<<sumofN(n);
    return 0;
}