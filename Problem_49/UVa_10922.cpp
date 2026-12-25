#include<stdio.h>
#include<string.h>

int main(){
    char s[1005];
    while(scanf("%s",s)!=EOF){
        if(s[0]=='0'){
            break;
        }
        int count=1;
        int sum=0;
        for(int i=0;i<strlen(s);i++){
            sum+=s[i]-'0';
        }
        if(sum%9!=0){
            printf("%s is not a multiple of 9.\n",s);
        }
        else{
            while(sum!=9){
                int ans=0;
                while(sum>0){
                    ans+=sum%10;
                    sum/=10;
                }
                sum=ans;
                count++;
            }
            printf("%s is a multiple of 9 and has 9-degree %d.\n",s,count);
        }
    }
}
