#include <stdio.h>
#include <stdio.h>
int main(){
    int firstno;               //int is used for any integer value
    int secondno;              
    char grade;                //char is used for character anything other than integer
    printf("Enter first number : ");
    scanf("%d",&firstno);       // %d for integer value.......%s for character and %f for float
    printf("Enter the second number");
    scanf("%d",&secondno);
    int sum = firstno + secondno;
    printf("The summation of two numbers is %d",sum);
    return 0; 
}