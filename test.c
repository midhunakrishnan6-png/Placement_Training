#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
char a[n];
for(int i=0;i<n;i++){
scanf(" %c",&a[i]);
}
char target;
scanf(" %c",&target);
int left=0;
int right=n-1;
while(left<=right){
    int mid=left+right/2;
    if(a[mid]<=target){
        left=mid+1;
    }
    else{
        right=mid-1;
    }
}
    printf("%",a[left%n]);
}