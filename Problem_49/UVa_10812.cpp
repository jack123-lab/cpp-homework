#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    while(n--){
        long long a,b;
        scanf("%lld %lld",&a,&b);
        if(b>a || (a-b)%2!=0){
            printf("impossible\n");
        }
        else{
            printf("%lld %lld\n",(a+b)/2,a-(a+b)/2);
        }
    }
}
