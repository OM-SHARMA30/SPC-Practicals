#include <stdio.h>
int main(){
    int days,attendence,count=0;
    float percentage;
    scanf("%d",&days);
    for(int i=1;i<=days;i++){
        scanf("%d",&attendence);
    if(attendence == 1){
       //printf("%d",++count);
        count++;
        }
    }
    percentage = (float)count*100/days;
    printf("Present: %d, Percentage: %.2f%%",count,percentage);
    return 0;
}