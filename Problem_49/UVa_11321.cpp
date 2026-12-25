#include <stdio.h>

int main(){
    int n,m;

    while(scanf("%d %d",&n,&m)==2){

        if(n==0 && m==0){
            printf("0 0\n");
            break;
        }

        int a[10005];

        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }

        // Bubble Sort
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-1-i;j++){

                int x=a[j];
                int y=a[j+1];

                int r1=x%m;
                int r2=y%m;

                int change=0;

                if(r1>r2){
                    change=1;
                }
                else if(r1==r2){

                    // 奇數排在偶數前面
                    if(x%2==0 && y%2!=0){
                        change=1;
                    }

                    // 都是奇數，大的排前面
                    else if(x%2!=0 && y%2!=0 && x<y){
                        change=1;
                    }

                    // 都是偶數，小的排前面
                    else if(x%2==0 && y%2==0 && x>y){
                        change=1;
                    }
                }

                if(change==1){
                    int temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
                }
            }
        }

        printf("%d %d\n",n,m);

        for(int i=0;i<n;i++){
            printf("%d\n",a[i]);
        }
    }

    return 0;
}
