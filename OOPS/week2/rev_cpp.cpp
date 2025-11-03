#include <iostream>
using namespace std;
int main()
{
    int no,rem=0,rev=0,original;
    cout<<"enter a number: ";
    cin>>no;
    original=no;
    while (no!=0)
    {
        rem = no%10;
        rev = rev*10 + rem;
        no /= 10;


    }
    cout<<"rev is = " << rev;
    if (original==rev)
    {
        cout<<"\nThe no is a palindrome";
    }
    else
        cout<<"not a palindrome";

}