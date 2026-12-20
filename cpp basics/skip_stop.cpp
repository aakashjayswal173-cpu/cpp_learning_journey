#include<iostream>
using namespace std;
int main()
{
    int n, i;
    cout<<"Enter your number";
    cin>>n;
    for(i=1; i<=n; i++)
    {
        if(i%3==0)
        {
          continue;
        }
        if(i==16)
        {
            break;
        }
         cout<<i<<" ";
    }
    return 0;
}