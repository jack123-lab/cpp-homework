#include<stdio.h>
#include<string.h>

int main(){
    char a[100];
    char b[100];
    while(scanf("%s %s",a,b)!=EOF){
        int checka[26]={0};
        int checkb[26]={0};
        int lena=strlen(a);
        int lenb=strlen(b);
        for(int i=0;i<lena;i++){
            checka[a[i]-'a']++;
        }
        for(int i=0;i<lenb;i++){
            checkb[b[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            if(checka[i]==checkb[i] && checka[i]>0){
                printf("%c",i+'a');
            }
        }
        printf("\n");
    }
}
