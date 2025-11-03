#include <iostream>
using namespace std;
int main()
{
    int units,amount;
    cout<<"Enter the units: ";
    cin>>units;
    if(units<=100)
    {
        cout<<"Bill = "<<units*1.5;
    }
    else if (units>100 && units<=200)
    {
        cout<<"Bill = "<< 150+ (units-100)*2.5;
    }
    else if (units>200 && units<=500)
    {
        cout<<"Bill = "<< 400+ (units-200)*4;
    }
    else if (units>500)
    {
        cout<<"Bill = "<< (1600+ (units-500)*4)*1.10;
    }
    

}