#include<stdio.h>

int main(){
    int n;
    while(scanf("%d",&n)!=EOF && n!=0){
        int top=1;
        int east=4;
        int west=3;
        int north=2;
        int south=5;
        int bottom=6;
        char s[10];
        for(int i=0;i<n;i++){
            scanf("%s",s);
            int temp;
            if(s[0]=='e'){
                temp=top;
                top=west;
                west=bottom;
                bottom=east;
                east=temp;
            }
            else if(s[0]=='w'){
                temp=top;
                top=east;
                east=bottom;
                bottom=west;
                west=temp;
            }
            else if(s[0]=='n'){
                temp=top;
                top=south;
                south=bottom;
                bottom=north;
                north=temp;
            }
            else if(s[0]=='s'){
                temp=top;
                top=north;
                north=bottom;
                bottom=south;
                south=temp;  
            }
        }
        printf("%d",top);
        printf("\n");
    }
}
