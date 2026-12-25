#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    while(n--){
        char week[7][10]={"Friday","Saturday","Sunday","Monday","Tuesday","Wednesday","Thursday"};
        int m,d;
        scanf("%d %d",&m,&d);
        int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};
        int day=0;
        for(int i=0;i<m-1;i++){
            day+=month[i];
        }
        day+=d;
        int ans=day%7;
        printf("%s\n",week[ans]);
    }
}
