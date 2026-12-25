#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    while(n--){
        int num;
        scanf("%d",&num);
        int s[55];
        for(int i=0;i<num;i++){
            scanf("%d",&s[i]);
        }
        int count=0;
        for(int i=0;i<num-1;i++){
            for(int j=0;j<num-1-i;j++){
                if(s[j]>s[j+1]){
                    int temp=s[j];
                    s[j]=s[j+1];
                    s[j+1]=temp;
                    count++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n",count);
    }
}
