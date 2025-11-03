#include <iostream>
using namespace std;
int main()
{
    int i,total,tax;
    cout<<"Total purchases: ";
    cin>>total;
    cout<<"Enter User \n";
    cout<<"1. Teacher \n";
    cout<<"2. Non - Teacher";
    cin>>i;
    switch (i){
        case (1):
        if(total>=100){
        cout<<"\nTotal purchases \t" <<total<<endl;
        cout<< "\nTeacher's discount (12%)\t" <<total*0.12<<endl;
        cout<< "\nDiscounted total\t"<<total-(total*0.12)<<endl;
        cout<< "\nSales tax (5%) \t"<<total*0.05<<endl;
        cout<< "\nTotal\t"<<total-(total*0.12)+(total*0.05)<<endl;
        break;
        }
        else 
        {
        cout<<"\nTotal purchases \t" <<total<<endl;
        cout<< "\nTeacher's discount (10%)\t" <<total*0.10<<endl;
        cout<< "\nDiscounted total\t"<<total-(total*0.10)<<endl;
        cout<< "\nSales tax (5%) \t"<<total*0.05<<endl;
        cout<< "\nTotal\t"<<total-(total*0.10)+(total*0.05)<<endl;
        }
         case (2):
        cout<<"\nTotal purchases \t" <<total<<endl;
        cout<< "\nSales tax (5%) \t"<<total*0.05<<endl;
         cout<< "\nTotal\t"<<total+(total*0.05)<<endl;
         break;
    }

}