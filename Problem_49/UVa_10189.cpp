#include<stdio.h>

int main(){
    int a,b;
    int c=1;
    while(scanf("%d %d",&a,&b)!=EOF && (a!=0 && b!=0)){
        char num[200][200];
        for (int i=0;i<a;i++) {
            scanf("%s", num[i]);
        }
        if(c>1){
            printf("\n");
        }
        printf("Field #%d:\n",c++);
    
        for(int i=0;i<a;i++){
            for(int k=0;k<b;k++){
                if(num[i][k]=='*'){
                    printf("*");
                }
                else{
                    int count=0;
                    int dx[]={-1, -1, -1, 0, 0, 1, 1, 1};
                    int dy[]={-1, 0, 1, -1, 1, -1, 0, 1};
                    for(int p=0;p<8;p++){
                        int aa=i+dx[p];
                        int bb=k+dy[p];
                        if(aa>=0 && aa<a && bb>=0 &&bb<b){
                            if(num[aa][bb]=='*'){
                                count++;
                            }
                        }
                    }
                    printf("%d",count);
                }
            }
            printf("\n");
        }
    }
}
