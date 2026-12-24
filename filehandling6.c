#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("Error in opening a file");
        return 0;
    }
    fputs("Hello midhuna\n",ptr);
    fputs("Hello jothi\n",ptr);
    fputs("Hello yamuna\n",ptr);
    fputs("Hello praseetha\n",ptr);
    printf("confirmed");
    fclose(ptr);
}
