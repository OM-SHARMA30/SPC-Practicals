#include <stdio.h>
int main(){
    // for(int i=1;i<= 10;i+=2){
    //     printf("%d\n",i);
    // for(int i=10;i> 0;i--){
    //     printf("%d\n",i);

    // }
    //  int i=1;
    // for(;;){
    //     if(i<=10){
    //         printf("%d",i);
    //     }
    // }
    int i,j;
    for(i=1,j=1;i<=5,j<=10;i++,j++){  //j pr depend krega ki kha stop hoyega loop agr j 5 tk h toh loop 5 tk chlega 
        printf("%d %d\n",i,j);
    }
    return 0;

}