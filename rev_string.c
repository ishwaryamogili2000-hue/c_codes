#include "stdio.h"

int main()
{
    char a[5]="ishu";
    char temp;
    int i=0,j=0;

    //length of a string
    for(j=0;a[j]!='\0';j++)
    {
        j++;
    }
    j--;
    while(i<j)
    {
        temp = a[i];
        a[i]= a[j];
        a[j] = temp;
        i++;
        j--;

    }
    printf("rev of string is %s\n",a);
}