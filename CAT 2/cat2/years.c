#include <stdio.h>
int main(){
    int days,y,w;
    scanf("%d",&days);
    y=days/365;
    days=days%365;
    w=days/7;
    days=days%7;
    printf("%d %d %d ",y,w,days);
    return 0;
    

}