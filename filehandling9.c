#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\hlo.txt","C:\\Users\\student\\Desktop\\student.txt");
    if(result==0){
        printf("file renamed successfully");
    }
    else{
        printf("file renaming failed");
    }
}