#include<stdio.h>
#include<string.h>

int main(){
    int n;
    int count=1;
    scanf("%d",&n);
    while(n--){
        char a[1005];
        char b[1005];
        scanf("%s",a);
        scanf("%s",b);
        int suma=0;
        int sumb=0;
        for(int i=0;i<strlen(a);i++){
            suma=suma*2+a[i]-'0';
        }
        for(int i=0;i<strlen(b);i++){
            sumb=sumb*2+b[i]-'0';
        }
        while(sumb!=0){
            int ans=suma%sumb;
            suma=sumb;
            sumb=ans;
        }
        if(suma>1){
            printf("Pair #%d: All you need is love!\n",count++);
        }
        else{
            printf("Pair #%d: Love is not all you need!\n",count++);
        }
    }
}
