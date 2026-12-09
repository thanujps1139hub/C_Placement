#include<stdio.h>
int main()
{
    int s1,s2;
    scanf("%d %d \n",&s1,&s2);
    if(s1>35)
    {
        if(s2>35)
        {
            printf("pass");
        }
        else
        {
            printf("fail");
        }
    }
    else
    {
        printf("fail");
    }
}