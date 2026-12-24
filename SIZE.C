#include<stdio.h>
struct student{
    int data;
    float cgpa;
    char grade;
};
union staff{
    int data;
    float cgpa;
    char grade;
};
int main(){
    struct student s1;
    printf("%d\n",sizeof(s1));
    union staff d2;
    printf("%d\n",sizeof(d2));

}
