#include<iostream>
using namespace std;
int findmax(int a, int b)
    {
        if(a>b)
        {
            cout<<a<<" is greater than "<<b;
            return a;
        }
        else if(b>a)
        {
            cout<<b<<" is greater than"<<a;
            return b;
        }
        else
        {
            cout<<a<<"and"<<b<<"are equal";
            return 0;
        }    
    }
int main()
{
    int x, y;
    cout<<"Enter your first number: ";
    cin>>x;
    cout<<"Enter your second number: ";
    cin>>y;
    findmax(x, y);
    return 0;
}