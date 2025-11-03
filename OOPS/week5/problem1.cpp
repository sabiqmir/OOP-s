// Write a program that will find the smallest, largest, and average values in a collection of
// N numbers. Get the value of N before scanning each value in the collection of N numbers
#include <iostream>
using namespace std;
int main()
{
    int a[100], index = 0, size, op;
    float avg;
    cout << "Enter the amount of numbers to compute: ";
    cin >> size;
    for (int i = 0; i < size; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
    cout << "Use Commands: \n";
    cout << "1.Smallest\n";
    cout << "2.Largest\n";
    cout << "3.Average\n";
    cin >> op;
    switch (op)
    {
    case 1:
        for (int i = 0; i < size; i++)
        {
            if (a[i] < a[index])
                index = i;
        }
        cout << "a[" << index << "] = " << a[index];

        break;
    case 2:
        for (int i = 0; i < size; i++)
        {
            if (a[i] > a[index])
                index = i;
        }
        cout << "a[" << index << "] = " << a[index];

        break;
    case 3:
        for (int i = 0; i < size; i++)
        {
            avg = avg + (a[i] / size);
        }
        cout << "Average = " << avg;
        break;

    default:
        break;
    }
}