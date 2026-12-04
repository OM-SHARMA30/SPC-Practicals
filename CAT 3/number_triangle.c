#include <stdio.h>
int main(){
    int i,j;
    for(i=1; i<=5; i++){
        for(j=1; j<=5; j++){
            if(i==5 || j==1 || i==j || j==2 && (i==3 || i==4) || j==3 && i==4){
                printf("%d ",j);
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}