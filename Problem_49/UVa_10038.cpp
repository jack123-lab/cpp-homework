#include<stdio.h>
#include<string.h>

int main(){
    int n;
    while(scanf("%d",&n)!=EOF){
        int s[3005];
        int i=0;
        for(int i=0;i<n;i++){
            scanf("%d",&s[i]);
        }
        int check[3005]={0};
        int c=1;
        for(int i=0;i<n-1;i++){
            int diff=s[i]-s[i+1];
            if(diff<0){
                diff*=-1;
            }
            if(diff>=1 && diff<n && check[diff]==0){
                check[diff]=1;
                continue;
            }
            else{
                c=0;
                break;
            }
        }
        if(c==1){
            printf("Jolly\n");
        }
        else if(c==0){
            printf("Not jolly\n");       
        }
    }
}
