#include<stdio.h>
#include<string.h>
#include<ctype.h>//c=tolower(c)

int main(){
    char keyboard[] = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    char c;

    while(scanf("%c",&c)!=EOF){
        c=tolower(c);//轉成小寫

        if(c==' ' || c=='\n'){
            printf("%c",c);
        }
        else{
            for(int i=0;i<strlen(keyboard);i++){
                if(c==keyboard[i]){
                    printf("%c",keyboard[i-2]);
                    break;
                }
            }
        }
    }

    return 0;
}
