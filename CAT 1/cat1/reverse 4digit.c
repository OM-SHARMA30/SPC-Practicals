/*program to reverse a 4 digit no
input should be of 4 no example bw 1000 and 9999*/
#include <stdio.h>
int main(){
    int x,y;
    scanf("%d",&x);
    y=((x%10)*1000)+((x/10)%10*100)+((x/100)%10*10)+((x/1000)%10);
    printf("%d",y);

}