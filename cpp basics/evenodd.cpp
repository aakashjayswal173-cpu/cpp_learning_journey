#include<iostream>
using namespace std;
int main()
{
    int i, n;
    cout<<"Printing Even Odd Numbers till n"<<endl;
    cout<<"\nEnter the value of n: ";
    cin>>n;
    cout<<"Even Numbers are"<<endl;
    for(i=0; i<=n; i++)
    {
        if (i%2==0)
        {
        cout<<i<<endl; 
        }    
    }  
    cout<<"Odd Numbers are:"<<endl;
    for(i=0; i<=n; i++)
    {
        if(i%2!=0)
        {
            cout<<i<<endl;
        }
    }
    return 0;
}