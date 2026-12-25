#include<stdio.h>
#include<math.h>

int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,i;
        double p;
        scanf("%d %lf %d",&n,&p,&i);
        if(p==0){
            printf("0.0000\n");
        }
        else{
            double ans;
            ans=p*pow(1-p,i-1)/(1-pow(1-p,n));
            printf("%.4lf\n",ans);
        }
    }
    return 0;
}
