
#include <stdio.h>
#include <string.h>

int main(){
    int T;
    scanf("%d",&T);
    getchar();

    getchar();

    while(T--){
        char tree[10000][35];
        int count[10000]={0};
        int n=0;
        int total=0;
        char s[35];

        while(fgets(s,35,stdin)!=NULL){

            if(s[0]=='\n'){
                break;
            }

            s[strcspn(s,"\n")]='\0';

            int found=0;

            for(int i=0;i<n;i++){
                if(strcmp(tree[i],s)==0){
                    count[i]++;
                    found=1;
                    break;
                }
            }

            if(found==0){
                strcpy(tree[n],s);
                count[n]=1;
                n++;
            }

            total++;
        }

        // Bubble Sort
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-1-i;j++){
                if(strcmp(tree[j],tree[j+1])>0){

                    char temp[35];
                    strcpy(temp,tree[j]);
                    strcpy(tree[j],tree[j+1]);
                    strcpy(tree[j+1],temp);

                    int t=count[j];
                    count[j]=count[j+1];
                    count[j+1]=t;
                }
            }
        }

        for(int i=0;i<n;i++){
            printf("%s %.4f\n",tree[i],
                   count[i]*100.0/total);
        }

        if(T>0){
            printf("\n");
        }
    }

    return 0;
}
