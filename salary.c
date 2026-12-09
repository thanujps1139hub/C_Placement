#include<stdio.h>
int main()
{
    float salary,year,bonus;
    scanf("%f %f \n",&salary,&year);
    if(year>10){
        bonus=salary*0.20;
    }else if(year>=5 && year<=10){
        bonus=salary*0.10;
    }else{
        bonus=salary*0.05;
    }
    float finalsalary=salary+bonus;
    printf("------employee salary details------\n");
    printf("basic salary:%.2f\n",salary);
    printf("bonus amount:%.2f\n",bonus);
    printf("final salary:%.2f\n",finalsalary);
}