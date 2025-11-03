#include <iostream>
using namespace std;
int main()
{
    int num,c;
    cout<<"enter a number:";
    cin>>num;
    c = num;
    c= c/10;
    if (c  == 0)
    cout<<"zero";
    if (c == 1)
    cout<<"one";
    if (c == 2)
    cout<<"twenty ";
    if (c == 3)
    cout<<"thirty ";
    if (c  == 4)
    cout<<"Fourty";
    if (c  == 5)
    cout<<"fifty";
    if (c == 6)
    cout<<"sixty ";
    if (c  == 7)
    cout<<"seventy ";
    if (c == 8)
    cout<<"eighty ";
    if (c  == 9)
    cout<<"ninety ";

    if (num%10  == 0)
    cout<<"zero";
    if (num%10 == 1)
    cout<<"one";
    if (num%10 == 2)
    cout<<"two";
    if (num%10 == 3)
    cout<<"three";
    if (num%10  == 4)
    cout<<"Four";
    if (num%10  == 5)
    cout<<"five";
    if (num%10 == 6)
    cout<<"six";
    if (num%10  == 7)
    cout<<"seven";
    if (num%10 == 8)
    cout<<"eight";
    if (num%10  == 9)
    cout<<"nine";
    
    
}