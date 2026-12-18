#include<stdio.h>
int main(){
    int n=5,m=n-1,star=1;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=m;j++){
            printf("  ");
        }
        for(int k=1;k<=star;k++)
        {
            printf("* ");
        }
        star=star+2;
        m--;
    printf("\n");
    }
}