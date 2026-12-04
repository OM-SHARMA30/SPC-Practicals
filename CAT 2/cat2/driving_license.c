#include <stdio.h>
int main(){
    int age,permit;
    scanf("%d %d",&age,&permit);
    if (age<18){
        printf("Not Eligible");
    }else if (age<=20){
        if (permit==1)
        {
            printf("Eligible with Learner Permit");
        }else{
                printf("Learner Permit Required");
        }} else {
            printf("Directly Eligible");

        }
        
    }

    
        
    
    
