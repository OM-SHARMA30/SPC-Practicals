#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=6;i++){
        for(j=1;j<=6;j++){
            if(j==1 && (i==1 || i==2 || i==3 || i==4 || i==5 || i==6)){
                printf("1 ");
            }
        }
    }
}