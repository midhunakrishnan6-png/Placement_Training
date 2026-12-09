#include<stdio.h>
int main(){
float salary,year;
printf("enter the salary:");
scanf("%f",&salary);
printf("enter the year:");
scanf("%f",&year);
float bonus;
if(year>10)
{
    bonus=salary*0.20;
}
else if(year<=5 && year<10)
{
    bonus=salary*0.10;
}
else if(year<=5)
{
   bonus=salary*0.05;
}
float final_salary=salary+bonus;
printf("----EMPOLYEE SALARY---\n");
printf(" BASIC SALARY %.2f\n",salary);
printf("Bonus amount %.2f\n",bonus);
printf("FINAL AMOUNT %.2f\n",final_salary);
}
