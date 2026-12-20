#include<iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout<<"Enter three numbers: ";
    cin>>a>>b>>c;
    if (a>b && a>c)
    {
        cout<<"a is the greatest among three numbers" ;
    }
    else if(b>a && b>c)
    {
        cout<<"b is the greatest among three numbers";
    }
    else if( c>a && c>b)
    {
        cout<<"c is the greatest among three numbers";
    }
    else
    {
        cout<<"some given numbers are equal";
    }
    return 0;

}