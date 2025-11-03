#include <iostream>
using namespace std;
int main()
{
    int n1,n2,n3,n4,largest=0,smallest=0;
    cout<<"Enter 4 nos: ";
    cin>>n1>>n2>>n3>>n4;
    if(n1 > n2 && n1 > n3 && n1 > n4)
    {
     largest = n1;
    }
     if(n2 > n1 && n2 > n3 && n2 > n4)
    {
     largest = n2;
    }
     if(n3 > n2 && n3 > n1 && n3 > n4)
    {
     largest = n3;
    }
    if(n4 > n1 && n4 > n2 && n4 > n3)
    {
     largest = n4;
    }
    if(n1 < n2 && n1 < n3 && n1 < n4)
    {
     smallest = n1;
    }
     if(n2 < n1 && n2 < n3 && n2 < n4)
    {
     smallest = n2;
    }
     if(n3 < n2 && n3 < n1 && n3 < n4)
    {
     smallest = n3;
    }
    if(n4 < n1 && n4 < n2 && n4 < n3)
    {
     smallest = n4;
    }
    cout<<"The Largest ="<<largest<<endl;
    cout<<"The Smallest ="<<smallest<<endl;
}
