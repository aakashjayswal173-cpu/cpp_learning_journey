#include<iostream>
using namespace std;
int main()
{
    int a, sum=0, i;
    cout<<"Enter your number: ";
    cin>>a;
    for(i=1; i<=a; i++)
    {
        if(i%2==0)
          {
            sum=sum+i;
          }
    }
    cout<<sum;
    return 0;

}

