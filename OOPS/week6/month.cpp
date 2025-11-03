#include <iostream>
using namespace std;
int main()
{
    int month,jan=31,feb=30,temp;
    cout<<"enter Month";
    cin>>month;
    int year;
    cout << "Enter Year: ";
    cin >> year;
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
       temp = 29;
    }
    else
    {
        temp = 28;
    }
    cout<<"days in month = ";
    switch (month)
    {
    case 1:
        cout<<jan;
        break;
        case 2:
        cout<<temp;
        break;
        case 3:
        cout<<jan;
        break;
        case 4:
        cout<<feb;
        break;
        case 5:
        cout<<jan;
        break;
        case 6:
        cout<<feb;
        break;
        case 7:
        cout<<jan;
        break;
        case 8:
        cout<<jan;
        break;
        case 9:
        cout<<feb;
        break;
        case 10:
        cout<<jan;
        break;
        case 11:
        cout<<feb;
        break;
        case 12:
        cout<<jan;
        break;
    
    default:
        break;
    }
}
