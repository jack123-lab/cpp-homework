
#include<stdio.h>
#include<math.h>

int main(){
    double s,a;
    char unit[10];

    while(scanf("%lf %lf %s",&s,&a,unit)!=EOF){

        double r=6440+s;

        // 角分轉角度
        if(unit[0]=='m'){
            a=a/60;
        }

        // 將角度限制在0~360度
        a=fmod(a,360.0);

        // 取較小的角度
        if(a>180){
            a=360-a;
        }

        // 角度轉弧度
        double rad=a*acos(-1)/180;

        // 弧長
        double arc=r*rad;

        // 直線距離
        double chord=2*r*sin(rad/2);

        printf("%.6f %.6f\n",arc,chord);
    }

    return 0;
}
