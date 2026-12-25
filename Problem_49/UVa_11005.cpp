
#include<stdio.h>

int main(){
    int t;
    scanf("%d",&t);

    for(int cas=1;cas<=t;cas++){

        int cost[36];

        // 輸入36個數字的成本
        for(int i=0;i<36;i++){
            scanf("%d",&cost[i]);
        }

        int n;
        scanf("%d",&n);

        printf("Case %d:\n",cas);

        while(n--){
            int num;
            scanf("%d",&num);

            int min=1000000000;
            int sum[37]={0};

            // 計算2到36進位的成本
            for(int base=2;base<=36;base++){

                int x=num;

                if(x==0){
                    sum[base]=cost[0];
                }

                while(x>0){
                    int r=x%base;

                    sum[base]+=cost[r];

                    x/=base;
                }

                if(sum[base]<min){
                    min=sum[base];
                }
            }

            printf("Cheapest base(s) for number %d:",num);

            // 輸出成本最低的進位制
            for(int base=2;base<=36;base++){
                if(sum[base]==min){
                    printf(" %d",base);
                }
            }

            printf("\n");
        }

        if(cas<t){
            printf("\n");
        }
    }

    return 0;
}
