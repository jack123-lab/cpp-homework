#include<stdio.h>

int main(){
    int n;
    int cas=0;//case不能當變數名稱，因為case是關鍵字
    while(scanf("%d",&n)!=EOF){
        cas++;
        int s[105];
        for(int i=0;i<n;i++){
            scanf("%d",&s[i]);
        }
        int d=1;
        // 檢查是否為正數且遞增
        for(int i=0;i<n;i++){
            if(s[i]<=0){
                d=0;
            }
            if(i>0 && s[i]<=s[i-1]){
                d=0;
            }
        }

        // 檢查兩數總和是否重複
        long long sum[6000];
        int k=0;

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                long long x=(long long)s[i]+s[j];

                for(int p=0;p<k;p++){
                    if(sum[p]==x){
                        d=0;
                    }
                }

                sum[k]=x;
                k++;
            }
        }

        if(d==1){
            printf("Case #%d: It is a B2-Sequence.\n",cas);
        }
        else{
            printf("Case #%d: It is not a B2-Sequence.\n",cas);
        }

        printf("\n");
    }
}
