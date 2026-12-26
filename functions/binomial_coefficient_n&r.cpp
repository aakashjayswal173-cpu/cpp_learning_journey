#include<iostream>
using namespace std;
int fact(int n)
{
    int fact=1;
    for(int i=1; i<=n; i++)
    {
        fact *= i;
    }
    return fact;
}
int coefficient(int n, int r)
{
    int nfact=fact(n);
    int rfact=fact(r);
    int diff_fact=fact(n-r);
    int nCr=nfact/(rfact*diff_fact);
    return nCr;
}
int main()
{
    int nN, rR;
    cout<<"Enter value of n: ";
    cin>>nN;
    cout<<"Enter value of r: ";
    cin>>rR;
    cout<<coefficient(nN, rR);
    return 0; 
}
