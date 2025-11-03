// Modify your program to compute and display both the range of values in the data
// collection and the standard deviation of the data collection. To compute the standard
// deviation, accumulate the sum of the squares of the data values ( sum_squares ) in the
// main loop. After loop exit, use the formula
#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int data[100],i,n;
    double sum,dev,avg;
    cout<<"Input Size of Data: ";
    cin>>n;
    cout<<"Input Data: ";
    for (int i = 0; i < n; i++)
    {
        cout << "data[" << i << "] = ";
        cin >> data[i];
    }
    for (int i = 0; i < n; i++)
    {
        sum = sum +(data[i]*data[i]);
        avg = avg + (data[i] / n);
    }
    dev = sqrt((sum/n)-(avg*avg));
    cout<<"Std dev = "<<dev;

    



}