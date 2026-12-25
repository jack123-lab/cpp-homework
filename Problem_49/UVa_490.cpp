#include<stdio.h>
#include<string.h>

int main(){
    char s[105][105];
    int len[105];
    int n=0;
    int max=0;

    while(fgets(s[n],105,stdin)!=NULL){
        len[n]=strlen(s[n]);

        if(s[n][len[n]-1]=='\n'){
            s[n][len[n]-1]='\0';
            len[n]--;
        }

        if(len[n]>max){
            max=len[n];
        }

        n++;
    }

    for(int i=0;i<max;i++){
        for(int j=n-1;j>=0;j--){
            if(i<len[j]){
                printf("%c",s[j][i]);
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}
