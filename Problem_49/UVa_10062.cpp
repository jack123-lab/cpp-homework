#include<stdio.h>

int main(){
    char c;
    int count[128]={0};
    while(scanf("%c",&c)!=EOF){
        if(c=='\n'){
            int max=0;
            for(int i=0;i<128;i++){
                if(count[i]>max){
                    max=count[i];
                }
            }
            for(int i=1;i<=max;i++){
                for(int j=128;j>=0;j--){
                    if(count[j]==i){
                        printf("%d %d\n",j,count[j]);
                        count[j]=0;
                    }
                }
            }
            printf("\n");
        }
        else{
            count[c]++;
        }
    }
}
