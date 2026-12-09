#include<stdio.h>
int main()
{
    int a=10,b=20,c=30,f=40;
    //1.aritmetic operator
    printf("%d\n,%d\n,%d\n,%d\n,%d\n",a+b,a-b,a%b,a*b,a/b);
    //2.relational operator
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    //3.logical operator 
    printf("%d\n",!(a==b));
    printf("%d\n",a<b && c>f);
    printf("%d\n",a<b || c>f);
    printf("%d\n",-a<b && c>f);
    //assignment operator
    int e=5;
    e+=10;
    printf("%d",e);
    //uniary oprator
    int d=22;
    printf("%d %d %d %d %d %d",d++,++d,d,++d,--d);
    return 0;
}