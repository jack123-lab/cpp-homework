#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    getchar();\\讀取一個字元，常用來吃掉換行。\\ \nABC\nDEF\nGHI\n 依序讀取 \n ABC\n DEF\n
    char c;
    int count[26]={0};
    while(n--){
        while((c=getchar())!=EOF && c!='\n'){
            if(c>='a' && c<='z'){
                count[c-'a']++;
            }
            else if(c>='A' && c<='Z'){
                count[c-'A']++;
            }
        }
    }
    for(int i=0;i<26;i++){
        int max=0;
        int pos=-1;
        for(int k=0;k<26;k++){
            if(count[k]>max){
                max=count[k];
                pos=k;
            }
        }
        if(pos==-1){   
            break;
        }
        printf("%c %d\n",pos+'A',max);
        count[pos]=0;
    }
}   
