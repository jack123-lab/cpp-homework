#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    while(n--){
        int day;
        scanf("%d",&day);
        int num;
        scanf("%d",&num);
        int ddd[3651]={0};
        while(num--){
            int d;
            scanf("%d",&d);
            for(int i=d;i<=day;i+=d){
                ddd[i]=1;
            }    
        }
        int count=0;
        for(int i=1;i<=day;i++){
            if(i%7!=6 && i%7!=0){
                if(ddd[i]==1){
                    count++;
                }
            }
        }
        printf("%d\n",count);
    }
}
