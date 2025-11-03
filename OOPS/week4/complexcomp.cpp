#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    double no1,no2,x,y,mag1,mag2;
    cout<<"Enter Real Part of 1st no: ";
    cin>>no1;
    cout<<"Enter Complex Part of 1st no: ";
    cin>>x;
    cout<<"Enter Real Part of 2nd no: ";
    cin>>no2;
    cout<<"Enter Complex Part of 2nd no: ";
    cin>>y;
    mag1 = sqrt(pow(no1,2)+pow(x,2));
    mag2 = sqrt(pow(no2,2)+pow(y,2));
    if (mag1>mag2)
    cout<<"Mag of 1 > Mag of 2";
    else if (mag1==mag2)
    cout<<"Equal";
    else 
    cout<<"Mag of 1 > Mag of 2";


}