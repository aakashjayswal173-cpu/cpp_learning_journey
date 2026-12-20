#include<iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout<<"Enter your first number: ";
    cin>>a;
    cout<<"\nEnter your second number: ";
    cin>>b;
    cout<<"\n\nBefore Swapping"<<endl;
    cout<<"first number: "<<a;
    cout<<"\nsecond number: "<<b;
    cout<<"\n\nAfter swapping"<<endl;
    c=a;
    a=b;
    b=c;
    cout<<"first number: "<<a;
    cout<<"\nseond number: "<<b;

}