#include<iostream>
using namespace std;
bool prime(int p)
{
   bool isprime;
   if(p<=1)
   {
    return false;
   }
   else
   {
    for(int i=2; i<p; i++)
        {
           if(p%i==0)
            {
               return false;
            }
        }
    }    
   return true;
}
int main()
{
    int a, i;
    cout<<"enter your number: ";
    cin>>a;
    for(i=1; i<=a; i++)
    {
        if(prime(i))
        {
            cout<<i<<" ";
        }
    }
    return 0;
}