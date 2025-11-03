// 10. Mini ATM Simulation (Switch + If-Else)
//  Menu options:
// 1 → Balance Inquiry
// 2 → Cash Withdrawal (check balance before withdrawal)
// 3 → Cash Deposit
// 4 → Exit
//  Maintain balance and update accordingly.
#include <iostream>
using namespace std;
int main()
{
    double balance,withdraw,deposit;
    cout<<"Enter Balance: ";
    cin>>balance;
    int op;
    do
    {
        cout<<"\nMenu Options";
    cout<<"\n1.Check Balance";
    cout<<"\n2.Withdraw";
    cout<<"\n3.Deposit";
    cout<<"\n4.Exit";
    cout<<"\n---->>";
    cin>>op;
    switch (op)
    {
    case 1:
        cout<<balance;
        break;
    case 2:
        cout<<"Enter amount: ";
        cin>>withdraw;
        if (withdraw>balance)
        {
            cout<<"Error- Not enough funds!";
        }
        else{
        balance = balance - withdraw;
        cout<<"Withdraw successfull!";}
        break;
        case 3:
        cout<<"Enter amount: ";
        cin>>deposit;
        balance = balance + deposit;
        cout<<"Deposit successfull!";
        break;    
    
    default:
        break;
    }

    } while (op!=4);
    

}