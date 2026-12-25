#include<stdio.h>

int solve(int x,int y){
    int numx[10];
    int numy[10];
    int g=0;
    while(x>0 || y>0){
        numx[g]=x%10;
        numy[g]=y%10;
        x/=10;
        y/=10;
        g++;
    }
    int count=0;
    int z=0;
    for(int i=0;i<g;i++){
        if(numx[i]+numy[i]+z>=10){
            count++;
            z=1;
        }
        else{
            z=0;
        }  
    }
    return count;
}

int main(){
    int a,b;
    while(scanf("%d %d",&a,&b)!=EOF && (a!=0 || b!=0)){
        int h=solve(a,b);
        if(h==0){
            printf("No carry operation.\n");
        }
        else if(h==1){
            printf("1 carry operation.\n");
        }
        else{
            printf("%d carry operations.\n",h);
        }
    }
}
