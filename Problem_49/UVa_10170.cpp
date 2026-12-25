#include<stdio.h>

int main(){
    int n,day;
    while(scanf("%d %d",&n,&day)!=EOF){
        while(day>0){
            day-=n;
            n++;
        }
        printf("%d\n",n-1);
    }
}
