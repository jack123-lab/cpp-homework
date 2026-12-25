
#include<stdio.h>

int main(){
    long long a,b;

    while(scanf("%lld %lld",&a,&b)!=EOF){
        int d=1;
        long long s[1005];
        s[0]=a;
        int i=1;
        if(b<=1 && a!=1){
            d=0;
        }
        while(d==1 && a!=1){
            if(a%b!=0){
                d=0;
                break;
            }
            a/=b;
            s[i]=a;
            i++;
        }
        if(d==0){
            printf("Boring!\n");
        }
        else{
            for(int j=0;j<i;j++){
                if(j>0){
                    printf(" ");
                }
                printf("%lld",s[j]);
            }
            printf("\n");
        }
    }
    return 0;
}
