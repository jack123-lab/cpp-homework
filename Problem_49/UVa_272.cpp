#include<stdio.h>

int main(){
    char c;
    int a=1;
    while(scanf("%c",&c)!=EOF){
        if(c=='"'){
            if(a==1){
                printf("``");
                a=2;
            }
            else if(a==2){
                printf("''");
                a=1;
            }
        }
        else{
            printf("%c",c);
        }
    }
}
