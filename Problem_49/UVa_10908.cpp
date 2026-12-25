
#include<stdio.h>

int main(){
    int t;
    scanf("%d",&t);

    while(t--){
        int m,n,q;
        scanf("%d %d %d",&m,&n,&q);

        char s[105][105];

        // 讀取地圖
        for(int i=0;i<m;i++){
            scanf("%s",s[i]);
        }

        printf("%d %d %d\n",m,n,q);

        while(q--){
            int r,c;
            scanf("%d %d",&r,&c);

            int ans=1;
            char target=s[r][c];

            // 從中心往外擴張
            for(int k=1;;k++){

                // 判斷是否超出邊界
                if(r-k<0 || r+k>=m ||
                   c-k<0 || c+k>=n){
                    break;
                }

                int ok=1;

                // 檢查正方形內的字元
                for(int i=r-k;i<=r+k;i++){
                    for(int j=c-k;j<=c+k;j++){
                        if(s[i][j]!=target){
                            ok=0;
                        }
                    }
                }

                if(ok==1){
                    ans=2*k+1;
                }
                else{
                    break;
                }
            }

            printf("%d\n",ans);
        }
    }

    return 0;
}
