#include<stdio.h>

int main(){
    int a,b;

    while(scanf("%d %d",&a,&b)!=EOF){
        if(a==0 && b==0){
            break;
        }

        int num=0;

        for(int i=1;i*i<=b;i++){
            if(i*i>=a){
                num++;
            }
        }

        printf("%d\n",num);
    }
}
