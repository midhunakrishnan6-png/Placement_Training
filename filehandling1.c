#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("Error in opening a file");
        return 0;
    }
    fprintf(ptr,"Hello NGP Student");
    fclose(ptr);
    printf("Confirmed");
}