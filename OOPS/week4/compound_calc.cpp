#include <iostream>
#include <math.h>
using namespace std;
int main ()
{
    double amount,interest,total;
    int day,month,year,op;
    cout<< "Enter Inital Amount : ";
    cin>>amount;
    cout<< "Enter Interest Rate : ";
    cin>>interest;
    cout<<"Use Commands: ";
    cout<<"1.Daily int";
    cout<<"2.Weekly ";
    cout<<"3.Monthly";
    cout<<"4.Yearly";
    cout<<"5.Exit";
    cin>>op;
    switch(op)
    {
        case 1:
        cout<<"Enter The No of Days: ";
        cin>>day;
        total = amount * pow((1 + (interest/100)),day);
        cout<<total;
         case 2:
        cout<<"Enter The No of weeks: ";
        cin>>day;
        total = amount * pow((1 + (interest/100)),day);
        cout<<total;
         case 3:
        cout<<"Enter The No of Months: ";
        cin>>day;
        total = amount * pow((1 + (interest/100)),day);
        cout<<total;
         case 4:
        cout<<"Enter The No of Months: ";
        cin>>day;
        total = amount * pow((1 + (interest/100)),day);
        cout<<total;
    }

    
}