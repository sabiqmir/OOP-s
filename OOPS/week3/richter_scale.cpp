#include <iostream>
using namespace std;
int main()
{
    int scale;
    cout<<"Enter Richter Scale Number : ";
    cin>>scale;
    // a switch expression cannot directly use a range of values; 
    // each case label must be a single constant value
    // switch(scale)
    // {
    //     case(scale<5):
    //     cout<<"\nLittle or no damage";
    //     break;
    //      case(scale<5):
    //     cout<<"\n5 Some damage";
    //      break;
    //      case(scale<5):
    //     cout<<"\nSerious damage: walls may crack or fall";
    //      break;
    //      case(scale<5):
    //     cout<<"\nDisaster: houses and buildings may collapse";
    //      break;
    //      case(scale<5):
    //     cout<<"\nCatastrophe: most buildings destroyed";
    //      break;
if (scale < 5)
cout<<"\nLittle or no damage";
if (scale >= 5 && scale <5.5)
cout<<"\nSome damage";
if (scale >=5.5 && scale <6.5)
cout<<"\nSerious damage: walls may crack or fall";
if (scale >=6.5 && scale <7.5)
cout<<"\nDisaster: houses and buildings may collapse";
if (scale > 7.5)
cout<<"\nCatastrophe: most buildings destroyed";
    
}

