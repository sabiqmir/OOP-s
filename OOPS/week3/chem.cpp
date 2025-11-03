#include <iostream>
using namespace std;
int main()
{
    int op, calc, odo;
    cout << "(1) Carbon monoxide\n";
    cout << "(2) Hydrocarbons\n";
    cout << "(3) Nitrogen oxides\n";
    cout << "(4) Nonmethane hydrocarbons\n";
    cout << "Enter pollutant number : ";
    cin >> op;
    cout << "\nEnter number of grams emitted per mile : ";
    cin >> calc;
    cout << "\nEnter odometer reading : ";
    cin >> odo;
    switch (op)
    {
    case (1):
        if (odo <= 50000)
        {
            if (calc > 3.4)
                cout << "Emissions exceed permitted level";
            else
                cout << "Emissions are under permitted level";
        }
        else
        {
            if (calc > 4.2)
                cout << "Emissions exceed permitted level";
            else
                cout << "Emissions are under permitted level";
        }
        break;
    case (2):
        if (odo <= 50000)
        {
            if (calc > 3.1)
                cout << "Emissions exceed permitted level";
            else
                cout << "Emissions are under permitted level";
        }
        else
        {
            if (calc > 3.9)
                cout << "Emissions exceed permitted level";
            else
                cout << "Emissions are under permitted level";
        }
        break;
    case (3):
        if (odo <= 50000)
        {
            if (calc > 0.4)
                cout << "Emissions exceed permitted level";
            else
                cout << "Emissions are under permitted level";
        }
        else
        {
            if (calc > 0.5)
                cout << "Emissions exceed permitted level";
            else
                cout << "Emissions are under permitted level";
        }
        break;
    case (4):
        if (odo <= 50000)
        {
            if (calc > 0.25)
                cout << "Emissions exceed permitted level";
            else
                cout << "Emissions are under permitted level";
        }
        else
        {
            if (calc > 0.31)
                cout << "Emissions exceed permitted level";
            else
                cout << "Emissions are under permitted level";
        }
        break;
    }
}