#include <stdio.h>

int main(){
    float c,f;
    printf("Enter the temperature in celcius: ");
    scanf("%f",&c);
    f=(c*9/5)+32;
    printf("%.2f",f);
}
