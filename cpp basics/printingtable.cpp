#include<iostream>
using namespace std;
int main()
{
    int i, n;
    cout<<"Printing table"<<endl;
    cout<<"Enter the number for which you want to print the table: ";
    cin>>n;
    for(i=1; i<=10; i++)
    {
        cout<<n<<" * "<<i<<" = "<< n*i<<endl;
    }
    return 0;
}
