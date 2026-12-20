#include<iostream>
using namespace std;
int main()
{
    int p, t;
    float r, si;
    cout<<"Enter initia amount (principal vlaue): ";
    cin>>p;
    cout<<"Enter timem in years: ";
    cin>>t;
    cout<<"Enter rate of interest: ";
    cin>>r;
    cout<<"Simple Interst is: "<<(p*r*t)/100;
    return 0;
}