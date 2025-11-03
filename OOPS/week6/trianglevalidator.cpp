#include <iostream>
using namespace std;
int main()
{
    int side1,side2,side3;
    cout<<"Enter Sides= ";
    cin>>side1>>side2>>side3;
    if (side1 == side2 && side2 == side3)
    {
        cout<<"Equilateral";
    }
  else if((side1 ==  side2 || side1 == side3) && side2 !=  side3)
{
 cout<<"Isoceles";
}  
else if (side1 != side2 && side2 != side3)
{
    cout<<"Scalene";
}
}