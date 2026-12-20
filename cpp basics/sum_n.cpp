#include<iostream>
using namespace std;
int main()
{
    int n=0, i, sum=0;
    cout<<"Sum of N First N numbers"<<endl;
    cout<<"Enter your number: ";
    cin>>n;
    for(i=1; i <=n ; i++)
    {
        sum += i;
        
    }
    cout<<"Sum is: "<<sum<<endl;
    return 0;
    
} 
