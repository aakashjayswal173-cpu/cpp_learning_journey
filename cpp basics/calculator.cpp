#include<iostream>
using namespace std;
int main()
{
    int num1, num2;
    char opp;
    float result;
    cout<<"Enter number 1: ";
    cin>>num1;
    cout<<"Enter number 2: ";
    cin>>num2;
    cout<<"Enter the operation you wants to perform: ";
    cin>>opp;
    switch(opp)
    {
        case '+':
        cout<<num1+num2;
        break;
        case '-':
        cout<<num1-num2;
        break;
        case '*':
        cout<<num1*num2;
        break;
        case '/':
        if(num2==0)
        {
            cout<<"Invaild operation";
        }
        else
        {
        cout<<num1/num2;
        }
        case '%':
        cout<<num1%num2;
        break;
        default:
        cout<<"invalid Output";
        break;
 }
return 0;
}