
#include<stdio.h>

int main(){
    int t;
    scanf("%d",&t);

    for(int i=1;i<=t;i++){
        long long x1,y1,x2,y2;

        scanf("%lld %lld %lld %lld",&x1,&y1,&x2,&y2);

        long long a=x1+y1;
        long long b=x2+y2;

        long long start=a*(a+1)/2+x1;
        long long end=b*(b+1)/2+x2;

        printf("Case %d: %lld\n",i,end-start);
    }

    return 0;
}
