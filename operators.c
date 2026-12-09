#include<stdio.h>
int main()
{
    int a=20,b=10;
    //arithmatic
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    printf("%d\n",a*b);
    //relational
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a<=b);
    printf("%d\n",a>=b);
    //logical
    printf("%d\n",5>3 && 17<22);
    printf("%d\n",5>3 || 17<22);
    printf("%d\n",!(5>3 || 17<22));
    //assignment
    int c=10;
    c=c+10;
    c+=10;
    printf("%d\n",c);
    //unary
    int d=10;
    printf("%d\n",d++);
    printf("%d\n",++d);
    printf("%d\n",d--);
    printf("%d\n",--d);
    printf("%d %d %d \n",d++,d,++d);
    printf("%d %d %d\n",++d,d++,d);
    int e=32;
    printf("%d %d %d %d %d\n",e,--e,++e,e--,e++);
}