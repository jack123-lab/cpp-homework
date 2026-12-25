#include<stdio.h>

int solve(long long a){
    if(a<2){
        return 0;
    }
    else{
        for(long long i=2;i<=a/i;i++){
            if(a%i==0){
                return 0;
                break;
            }
            else{
                continue;
            }
        }
        return 1;
    }
}

int main(){
    long long n;
    while(scanf("%lld",&n)!=EOF){
        if(solve(n)==0){
            printf("%lld is not prime.\n",n);
        }
        else{
            long long sum=0;
            long long ans=n;
            while(n>0){
                sum=sum*10+n%10;
                n/=10;
            }
            if(solve(sum)==1 && sum!=ans){
                printf("%lld is emirp.\n",ans);
            }
            else{
                printf("%lld is prime.\n",ans);
            }
        }
    }
}
