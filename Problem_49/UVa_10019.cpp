
#include<stdio.h>

int main(){
    int t;
    scanf("%d",&t);

    while(t--){
        int n;
        scanf("%d",&n);

        int a=n;
        int count1=0;
        int count2=0;

        // B1：十進位轉二進位
        while(a>0){
            if(a%2==1){
                count1++;
            }
            a/=2;
        }

        // B2：將輸入數字當成十六進位
        a=n;
        int x=0;
        int k=1;

        while(a>0){
            x+=(a%10)*k;
            k*=16;
            a/=10;
        }

        // 計算十六進位數值的二進位 1
        while(x>0){
            if(x%2==1){
                count2++;
            }
            x/=2;
        }

        printf("%d %d\n",count1,count2);
    }

    return 0;
}
