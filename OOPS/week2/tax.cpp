#include <iostream>
using namespace std;
int main()
{
    int income,tax;
    cout << "Enter Income : ";
    cin >>income;
    if (income<=250000)
    {
        cout << "No tax applied ";
        cout << income;
    }
    if (income <=500000)
    {
        cout << "5 %  tax applied = ";
        cout << income*1.05;
    }
    if (income <=1000000)
    {
        cout << "20 %  tax applied = ";
        cout << income*1.20;
    }
    if (income >1000000)
    {
        cout << "5 %  tax applied = ";
        cout << income*1.3;
    }


}