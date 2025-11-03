#include <iostream>
using namespace std;
int main()
{
    int year;
    cout << "Enter Year: ";
    cin >> year;
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        cout << year << " is a Leap Year";
    }
    else
    {
        for (int i = year; i <= year + 20; i++)
        {
            if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0))
            {
                cout << i << " is a Leap Year \n";
            }
        }
    }
}
