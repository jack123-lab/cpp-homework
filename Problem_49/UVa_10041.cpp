#include<stdio.h>

int main(){
    int n;
    while(scanf("%d",&n)!=EOF){
        while(n--){
            int k;
            scanf("%d",&k);
            int num[500];
            for(int i=0;i<k;i++){
                scanf("%d",&num[i]);
            }
            for(int i=0;i<k-1;i++){
                for(int j=0;j<n-i-1;j++){
                    if(num[j]>num[j+1]){
                        int temp=num[j];
                        num[j]=num[j+1];
                        num[j+1]=temp;
                    }
                }
            }
            int med=num[k/2];
            int sum=0;
            for(int i=0;i<k;i++){
                int diff=med-num[i];
                if(diff<0){
                    diff*=-1;
                }
                sum+=diff;
            }
            printf("%d\n",sum);
        }
    }
}
