#include<iostream>
using namespace std;
int bitwise(int a, int b, int choice)
{
    int ans;
    switch(choice)
    {
        case 1:
        ans=a & b;
        break;
        case 2:
        ans=a | b;
        break;
        case 3:
        ans=a ^ b;
        break;
        case 4:
        ans=a<<b;
        break;
        case 5:
        ans=a>>b;
        break;
        default:
        ans=-1;
    }
    return ans;
}
int main()
{
    int a, b, n;
    cout<<"Enter your first number: ";
    cin>>a;
    cout<<"Enter your second number: ";
    cin>>b;
    cout<<"Enter your choice:"<<endl<<"1 for bitwise &"<<endl<<"2 for bitwise |"<<endl<<"3 for bitwise ^ "<<endl<<"4 for bitwise <<"<<endl<<"5 for bitwise >>"<<endl;
    cin>>n;
    cout<<bitwise(a, b, n);
    return 0;
}