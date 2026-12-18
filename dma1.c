#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;int n;
    scanf("%d",&n);
    ptr=malloc(sizeof(int));
    if(ptr==NULL){
        printf("Memory is not allocated");
        return 0;
    }
    for(int i=0;i<n;i++){
        scanf("%d",ptr+i);
    }
    for(int i=1;i<n;i++){
printf("%d ",*(ptr+i));
    }
    free(ptr);
    ptr=NULL;
}