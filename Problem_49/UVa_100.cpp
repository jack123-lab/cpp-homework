#include<stdio.h>

int solve(int x){
    int count=1;
    while(x!=1){
        if(x%2==0){
            x/=2;
        }
        else{
            x=x*3+1;
        }
        count++;
    }
    return count;
}

int main(){
    int a,b;
    while(scanf("%d %d",&a,&b)!=EOF){
        printf("%d %d ",a,b);
        if(a>b){
            int temp=a;
            a=b;
            b=temp;
        }
        int max=0;
        for(int k=a;k<=b;k++){
            int sum=solve(k);
            if(sum>max){
                max=sum;
            }
        }
        printf("%d\n",max);
    }
}
