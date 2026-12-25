#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int count=1;
    while(n--){
        int a,b;
        scanf("%d %d",&a,&b);
        int sum=0;
        for(int i=a;i<=b;i++){
            if(i%2!=0){
                sum+=i;
            }
        }
        printf("Case %d: %d\n",count,sum);
        count++;
    }
}
