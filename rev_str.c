#include<stdio.h>
int main()
{
    char str[20];
    char *start=str;
    char *end=str;
    char temp;

    printf("enter your character : ");
    scanf("%s",&str);


    while(*end !='\0')
     end++;
     end--;

     while(start<end)
     {
        temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
     }
     printf("reversed string : %s ",str);
     return 0;
}