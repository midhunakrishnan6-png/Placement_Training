#include<stdio.h>
int main(){
    char s[100];
    scanf("%s",s);
    char t[200];
    scanf("%s",t);
    int i=0;
    int j=0;
    while(s[i]!='\0' && t[j]!='\0'){
        if(s[i]==t[j]){
        i++;
    }
    j++;
}
if(s[i]=='\0'){
    printf("true");
}
else{
    printf("false");
}

}