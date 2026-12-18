#include <stdio.h>
#include <stdbool.h>
bool binarysearch(int a[],int key,int n){
    int left=0;
    int right=n-1;
    while(left<=right){
        int mid=(left+right)/2;
        if(key == a[mid]){
            return true;
        }
        if(key<a[mid]){
            right=mid-1;
        }
        else{
            left=mid+1;
        }
        return false;
    }
}
int main()
{
    int n;
    scanf("%d", &n);
    int key;
    scanf("%d",&key);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    if(binarysearch(a,key,n)){
        printf("found");
    }
    else{
        printf("not found");
    }
}