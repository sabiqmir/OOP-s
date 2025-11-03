#include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter A number= ";
    cin>>num;
    if(num==00)
    {
        cout<<"number is zero";
    }
    if (num>0)
    {
        if(num%2==0)
    {
        cout<<"Even and Positive";
    }
        if(num%2!=0)
    {
        cout<<"Odd and Positive";
    }
    }
    if (num<0)
    {
         if(num%2==0)
    {
        cout<<"Even and Negative";
    }
        if(num%2!=0)
    {
        cout<<"Odd and Negative";
    }

    }

}