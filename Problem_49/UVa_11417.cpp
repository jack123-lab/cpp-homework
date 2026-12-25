#include<stdio.h>

int gcd(int a,int b){
    while(b!=0){
        int temp=a%b;
        a=b;
        b=temp;
    }
    return a;
}

int main(){
    int n;
    while(scanf("%d",&n)!=EOF && n!=0){
        int g=0;
        for(int i=1;i<n;i++){
            for(int j=i+1;j<=n;j++){
                g+=gcd(i,j);
            }
        }
        printf("%d\n",g);
    }
}
