#include <stdio.h>
int main(){
    int age;
    char citizenship;
    scanf("%d %c",&age,&citizenship);
    if(age>=18){
        if(citizenship== 'Y'|| citizenship== 'y'){
        printf("ELigible to vote");  
    }else{
        printf("Not a citizen to vote");}
    }
    else{printf("Not Eligible to vote");}

}