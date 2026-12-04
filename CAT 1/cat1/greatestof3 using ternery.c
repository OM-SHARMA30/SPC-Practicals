#include <stdio.h>

int main(){
    double a,b,c,greatest;
    scanf("%lf %lf %lf",&a,&b,&c);

    greatest=(a>=b && a>=c)? a:
             (b>=a && b>=c)? b:
             c;

    printf("%.2lf The Greatest no is.\n",greatest);
    return 0;

}