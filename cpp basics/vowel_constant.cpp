#include<iostream>
using namespace std;
int main()
{
    char chr;
    cout<<"Enter your single alphabet ";
    cin>>chr;
    if(chr=='a'||chr=='e'||chr=='i'||chr=='o'||chr=='u')
    {
        cout<<"entered alphabet is vowel";
    }
    else{
        cout<<"entered alphabet is consonant";
    }
    return 0;
}