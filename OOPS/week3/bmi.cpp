#include <iostream>
using namespace std;
int main()
{
    double weight,height,bmi;
    cout<<"enter weight in pounds : ";
    cin>>weight;
    cout<<"enter height in inches : ";
    cin>>height;
    bmi = 703*(weight/(height*height));
    cout<<"Your BMI = "<<bmi<<endl;
    if (bmi <18.5)
    cout<<"Underweight";
    if (bmi >=18.5 && bmi <25)
    cout<<"Normal";
    if (bmi >=25 && bmi <30)
    cout<<"Overweight";
    if (bmi >=30)
    cout<<"Obese";
}