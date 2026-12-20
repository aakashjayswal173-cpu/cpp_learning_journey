#include<iostream>
using namespace std;
int main()
{
    int a, sum=0;
    
    do
    {
        cout<<"Enter your number(0 to stop): ";
        cin>>a;
        sum=sum+a;
    }
     while (a!=0);
    cout<<"Total sum: "<<sum;

     return 0;
}