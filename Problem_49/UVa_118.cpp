#include<stdio.h>
#include<string.h>

int main(){
    int maxx,maxy;
    scanf("%d %d",&maxx,&maxy);
    int x,y;
    char c;
    int num[55][55]={0};
    while(scanf("%d %d %c",&x,&y,&c)==3){
        char s[105];
        scanf("%s",s);
        int lost=0;
        for(int i=0;i<strlen(s);i++){
            int nx=x;
            int ny=y;
            if(s[i]=='R'){
                if(c=='N') c='E';
                else if(c=='S') c='W';
                else if(c=='W') c='N';
                else if(c=='E') c='S';
            }
            else if(s[i]=='L'){
                if(c=='N') c='W';
                else if(c=='S') c='E';
                else if(c=='W') c='S';
                else if(c=='E') c='N';
            }
            else if(s[i]=='F'){
                if(c=='N') ny++;
                else if(c=='S') ny--;
                else if(c=='W') nx--;
                else if(c=='E') nx++;

                if(nx>maxx || ny>maxy || nx<0 || ny<0){
                    if(num[x][y]==0){
                        num[x][y]=1;
                        lost=1;
                        break;
                    }
                }
                else{
                    x=nx;
                    y=ny;
                }
            }
        }
        printf("%d %d %c",x,y,c);
        if(lost==1){
            printf(" LOST");
        }
        printf("\n");
    }
}
