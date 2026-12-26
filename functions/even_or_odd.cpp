#include<iostream>
using namespace std;
bool isEven(int num)
{
    if(num%2==0)
    {
        cout<<num<<" is Even Number";
        return true;
    }
    else if(num%2!=0)
    {
        cout<<num<<" is Odd Number";
        return false;
    }
    else
    {
        cout<<"Invalid Output";
        return 0;
    }
}
int main()
{   
    int n;
    cout<<"Enter your Number: ";
    cin>>n;
    isEven(n);
    return 0;
}