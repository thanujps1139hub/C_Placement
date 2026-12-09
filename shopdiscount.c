#include<stdio.h>
int main()
{
    float amount,discount;
    int disper;
    scanf("%f",&amount);
    if(amount<1000){
        disper=0;
        discount=0;
    }else if(amount>=1000 && amount<=4999){
        disper=5;
        discount=amount*0.05;
    }else if(amount>=5000 && amount<=9999){
        disper=10;
        discount=amount*0.10;
    }else{
        disper=20;
        discount=amount*0.20;
    }
    printf("---details---\n");
    printf("shopping amount=%f\n",amount);
    printf("discount=%d%%\n",disper);
    printf("discount amount=%f\n",discount);
    printf("final amount=%f\n",amount-discount);
}