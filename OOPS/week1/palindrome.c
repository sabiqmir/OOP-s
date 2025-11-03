
#include <stdio.h>
int main(){
int flag;
char String[20];
printf("enter the String");
scanf("%s",&String);
for (int  i = 0; i < sizeof(String); i++)
{
    for (int  j = 0; i < sizeof(String); j++)
    {
        if (String[i]!=String[j])
        {
         flag=1;
         break;
        }
    }
    
}

if (flag==1)
{
    printf("The String is a pallindrom");

}
else{

    printf("The string is not a pallindrom");
}

}