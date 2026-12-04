#include <stdio.h>
int main(){
    int pin;
    float  accountbalance,amount;
    scanf("%d %f %f",&pin,&accountbalance,&amount);
    if (pin!=1234){
        printf("Invalid PIN");
    }else if ((int)amount%500!=0)
    {
        printf("Invalid Amount");
    }else if (amount>20000)
    {
        printf("Daily Limit Exceeded");
    }else if(amount>accountbalance) {
        printf("Insufficient Balance");
    }else {
        printf("Withdrawal Succesful");
    }
    
}
