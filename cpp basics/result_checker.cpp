#include <iostream>
using namespace std;
int main()
{
    float sub1, sub2, sub3, marks, result;
    cout << "Result Checker" << endl;
    cout << "Enter marks of first subject: ";
    cin >> sub1;
    cout << "Enter marks of second Subject: ";
    cin >> sub2;
    cout << "Enter marks of third Subject: ";
    cin >> sub3;
    marks = sub1 + sub2 + sub3;
    result = (marks / 300) * 100;
    cout << "Average percentage: " << result <<"%"<< endl;
    if (sub1<= 40|| sub2 <=40 || sub3 <=40)
    {
       cout<<"fail";
    }
    else
    {
        cout << "Pass";
    }
    return 0;
}