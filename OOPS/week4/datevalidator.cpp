#include <iostream>
using namespace std;
int main()
{
    int date,month,year;
    do
    {
        cout<<"Enter Date As 'DD' = ";
        cin>>date;
        if (date >30 && month != (01 || 03 || 05 || 07 || 9 || 11) )
    {
        cout<<"Date Not Valid";
    }

    } while (date !=true);
    
    cout<<"Enter Month As 'Month' = ";
    cin>>month;
    cout<<"Enter Year As 'YYYY' = ";
    cin>>year;
    

}