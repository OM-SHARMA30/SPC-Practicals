#include <stdio.h>
int main(){
    int i,j;
    for(i = 1 ; i <= 5 ; i++){
        for(j = 1; j <= 9 ; j++){
            if(j==1 && i==5 || i==5 || j==5 && i==1 || j==4 && i==2 || j==3 && i==3 || j==2 && i==4 || j==6 && i==2 || j==7 && i==3 || j==8 && i==4){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
}