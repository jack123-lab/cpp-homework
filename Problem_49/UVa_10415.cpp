#include<stdio.h>
#include<string.h>

int main(){
    int n;
    scanf("%d",&n);
    while(n--){
        int count[11]={0};//1~10音符 要用11個串列
        int pre[11]={0};
        char s[1005];
        scanf("%s",s);
        for(int i=0;i<strlen(s);i++){
            int now[11]={0};
            if(s[i]=='c'){
                now[2]=now[3]=now[4]=1;
                now[7]=now[8]=now[9]=now[10]=1;
            }
            else if(s[i]=='d'){
                now[2]=now[3]=now[4]=1;
                now[7]=now[8]=now[9]=1;
            }
            else if(s[i]=='e'){
                now[2]=now[3]=now[4]=1;
                now[7]=now[8]=1;
            }
            else if(s[i]=='f'){
                now[2]=now[3]=now[4]=1;
                now[7]=1;
            }
            else if(s[i]=='g'){
                now[2]=now[3]=now[4]=1;
            }
            else if(s[i]=='a'){
                now[2]=now[3]=1;
            }
            else if(s[i]=='b'){
                now[2]=1;
            }
            else if(s[i]=='C'){
                now[3]=1;
            }
            else if(s[i]=='D'){
                now[1]=now[2]=now[3]=now[4]=1;
                now[7]=now[8]=now[9]=1;
            }
            else if(s[i]=='E'){
                now[1]=now[2]=now[3]=now[4]=1;
                now[7]=now[8]=1;
            }
            else if(s[i]=='F'){
                now[1]=now[2]=now[3]=now[4]=1;
                now[7]=1;
            }
            else if(s[i]=='G'){
                now[1]=now[2]=now[3]=now[4]=1;
            }
            else if(s[i]=='A'){
                now[1]=now[2]=now[3]=1;
            }
            else if(s[i]=='B'){
                now[1]=now[2]=1;
            }
            for(int i=1;i<=10;i++){
                if(now[i]==1 && pre[i]==0){
                    count[i]++;
                }
            }
            for(int i=1;i<=10;i++){
                pre[i]=now[i];
            }
        }
        for(int i=1;i<=10;i++){
            if(i>1){
                printf(" ");
            }
            printf("%d",count[i]);
        }
        printf("\n");
    }
}
