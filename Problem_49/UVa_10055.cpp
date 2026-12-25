#include<stdio.h>

int main(){
    long long a,b;
    while(scanf("%lld %lld",&a,&b)!=EOF){
        long long diff=b-a;
        //vice versa == 反之亦然
        if(diff<0){
            diff*=-1;
        }
        printf("%lld\n",diff);
    }
    return 0;
}
