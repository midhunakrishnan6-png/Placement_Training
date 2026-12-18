#include<stdio.h>
#include<string.h>
int main(){
    //strdecalaration
    char name1[]="jagan";
    char name2[20]="midhuna";
    char name3[]={'G','H','J','\0'};
    printf("%s\n",name1);
    printf("%s\n",name2);
    printf("%s\n",name3);
    //user name
    char name4[60];
    scanf("%s",&name4);
    printf("%s\n",name4);
    getchar();
    char greet[50];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    //stringfunctions
    char programming [30]="Java Programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[30];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello ";
    char d[30]="world";
    strcat(c,d);
    printf("%s\n",c);
    char e[20]="Hello";
    char f[20]="world";
    printf("%d\n",strcmp(e,f));
    char g[20]="Java Script";
    strrev(g);
    printf("%s\n",g);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int ch1;
    scanf("%d",&ch1);
    printf("%c\n",ch1);
    char ch3='A';
    ch3=ch3+32;
    printf("%c\n",ch3);
    char ch4='b';
    ch4=ch4-32;
    printf("%c\n",ch4)   ; 


}