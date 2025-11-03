#include <iostream>
using namespace std;
int main ()
{
    float a,b,c;
    char op;
    cout<<"Enter Operator : +,-,/,* : ";
    cin>>op;
    cout<<"\nEnter Operands : ";
    cin>>a>>b;
    switch(op){
        case '+':
            c=a+b;
            cout<<"Sum of "<<a<<" and "<<b<< " = "<<c;
            break;
        case '-':
            c=a-b;
            cout<<"Sub of "<<a<<" and "<<b<< " = "<<c;
            break;
        case '/':
            c=a/b;
            cout<<"Div of "<<a<<" and "<<b << " = "<<c;
            break;
        case '*':
            c=a*b;
            cout<<"Product of "<<a<<" and "<<b<< " = "<<c;
            break;
    }
return 0;
}