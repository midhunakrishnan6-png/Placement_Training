#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","a");
    if(ptr==NULL){
        printf("Error in opening a file");
        return 0;
    }
    fprintf(ptr,"\n eat healthy stay healthy");
    fclose(ptr);
    printf("conformed");
}