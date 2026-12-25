#include<stdio.h>

int solve(int k){
    int sum=0;
    while(k>0){
        sum+=k%10;
        k/=10;
    }
    return sum;
}

int main(){
    int n;
    while(scanf("%d",&n)!=EOF && n!=0){
        while(n>=10){
            n=solve(n);
        }  
        printf("%d\n",n);   
    }
    return 0;
}
