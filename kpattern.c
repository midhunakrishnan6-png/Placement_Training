#include<stdio.h>
int main(){
    int n=5,row=n*2-1,star=row;
    for(int i=1;i<=row;i++){
        for(int k=1;k<=star;k++)
        {
            printf("*");
        }
        if(i>=5)
        {
         star=star+2;
        }
        else{
        star=star-2;
        }
    printf("\n");
    }
}