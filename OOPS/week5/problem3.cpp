// Write a program to process a collection of daily high temperatures. Your program should
// count and print the number of hot days (high temperature 85 or higher), the number of
// pleasant days (high temperature 60–84),and the number of cold days (high temperatures
// less than 60). It shouldalso display the category of each temperature. Test your program
// on the following data:
// 55 62 68 74 59 45 41 58 60 67 65 78 82 88 91
// 92 90 93 87 80 78 79 72 68 61 59
#include <iostream>
using namespace std;
int main()
{
    int arr[]= {55,62,68,74,59,45,41,58,60,67,65,78,82,88,91,92,90,93,87,80,78,79,72,68,61,59};
    int i,high=0,mid=0,cold=0,len;
    len =  sizeof(arr)/4;
    double avg=0;
    for (int i = 0; i < len ; i++)
    {
        if(arr[i]>=85)
        {
            high++;
        }
        if(arr[i]<85 && arr[i]>=60)
        mid++;
        if(arr[i]<60)
        cold++;

    }
    cout<<"the number of hot days (high temperature 85 or higher): "<<high;
    cout<<"\nthe number of pleasant days ( temperature 60 and 84): "<<mid;
    cout<<"\nthe number of cold dayss (temperatures less than 60): "<<cold;
    for (int i = 0; i < len; i++)
    {
        avg =  avg + arr[i]/len;
    }
    cout<<"\nAverage Temp ="<<avg;
    
}