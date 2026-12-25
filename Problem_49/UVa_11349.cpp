#include<stdio.h>

int main(){
    int t;
    scanf("%d",&t);
    int count=0;
    while(t--){
        int n;
        scanf(" N = %d",&n);
        int s[105][105];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                scanf("%d",&s[i][j]);
            }
        }
        int g=1;
        count++;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(s[i][j]==s[n-i-1][n-j-1] && s[i][j]>=0){
                    continue;
                }
                else{
                    g=0;
                    break;
                }
            }
        }
        if(g==1){
            printf("Test #%d: Symmetric.\n",count);
        }
        else{
            printf("Test #%d: Non-symmetric.\n",count);
        }
    }
}
