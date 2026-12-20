#include<iostream>
using namespace std;
int main()
{
   int n, i, count=0;
   cout<<"Enter your number: ";
   cin>>n;
   for(i=1; i<=n; i++)
   {
    if(i%3==0)
    {
        count++;
    }
   }
   cout<<count;
   return 0;

}