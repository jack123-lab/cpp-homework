#include<stdio.h>

int main(){
    int n;

    while(scanf("%d",&n)!=EOF){
        int s[65536]={0};

        for(int i=0;i<n;i++){
            int x;
            scanf("%d",&x);
            s[x]++;
        }

        int a=(n-1)/2;
        int b=n/2;

        int mid1=-1;
        int mid2=0;
        int count=0;

        for(int i=0;i<65536;i++){
            count+=s[i];

            if(count>a && mid1==-1){
                mid1=i;
            }

            if(count>b){
                mid2=i;
                break;
            }
        }

        int ans;

        if(mid1==mid2){
            ans=s[mid1];
        }
        else{
            ans=s[mid1]+s[mid2];
        }

        printf("%d %d %d\n",
               mid1,ans,mid2-mid1+1);
    }

    return 0;
}
