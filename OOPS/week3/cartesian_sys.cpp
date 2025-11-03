#include <iostream>
using namespace std;
int main()
{
    double x, y;
    cout << "enter X co-ordinate: ";
    cin >> x;
    cout << "enter Y co-ordinate: ";
    cin >> y;
    if (x >= 0 && y >= 0)
    {
        cout << "(" << x << "," << y << ") is in quadrant 1\n";
        if (x == 0)
            cout << "lies on the y- axis";
        if (y == 0)
            cout << "lies on the x- axis";
    }
    if (x < 0 && y >= 0)
    {
        cout << "(" << x << "," << y << ") is in quadrant 2\n";
        if (x == 0)
            cout << "lies on the y- axis";
        if (y == 0)
            cout << "lies on the x- axis";
    }

    if (x < 0 && y < 0)
    {

        cout << "(" << x << "," << y << ") is in quadrant 3\n";
        if (x == 0)
            cout << "lies on the y- axis";
        if (y == 0)
            cout << "lies on the x- axis";
    }
    if (x >= 0 && y < 0)
    {

        cout << "(" << x << "," << y << ") is in quadrant 4\n";
        if (x == 0)
            cout << "lies on the y- axis";
        if (y == 0)
            cout << "lies on the x- axis";
    }
}