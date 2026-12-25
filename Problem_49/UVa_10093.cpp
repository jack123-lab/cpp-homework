
#include<stdio.h>

int main(){
    char s[10005];

    while(scanf("%s",s)!=EOF){
        int sum=0;
        int max=0;

        for(int i=0;s[i]!='\0';i++){
            int num;

            if(s[i]>='0' && s[i]<='9'){
                num=s[i]-'0';
            }
            else if(s[i]>='A' && s[i]<='Z'){
                num=s[i]-'A'+10;
            }
            else if(s[i]>='a' && s[i]<='z'){
                num=s[i]-'a'+36;
            }
            else{
                continue;
            }

            sum+=num;

            if(num>max){
                max=num;
            }
        }

        if(sum==0){
            printf("2\n");
            continue;
        }

        int found=0;

        for(int i=max+1;i<=62;i++){
            if(sum%(i-1)==0){
                printf("%d\n",i);
                found=1;
                break;
            }
        }

        if(found==0){
            printf("such number is impossible!\n");
        }
    }

    return 0;
}
