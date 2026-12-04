#include <stdio.h>
#include <ctype.h>
#include <time.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
int main(){
    // char name[] = "aman";
    // double number = 25;
    // printf("Name length: %zu\n", strlen(name));
    // printf("Square root: %.2lf\n", sqrt(number));
    // printf("Uppercase: %c\n", toupper(name[0]));
    // printf("Absolute value: %d\n", abs(-50));
    // time_t t;
    // time(&t);
    // printf("Current time: %s", ctime(&t));
    // int amount,balance,output;
    // scanf("%d %d",&amount,&balance);
    // printf("%s\n", (((int)amount%100==0) && (amount>0) && (amount<balance) && ((balance - amount)>=500) && (amount<=20000)  ? "Approved" : "Rejected"))1000;
    // char str[100];
    // scanf("%s",&str);
    // printf("Length = %zu\n",strlen(str));
    // int a,b,c;
    // scanf("%d %d",&a,&b);
    // c=pow(a,b);
    // printf("%d",c);
    // #define SQUARE(x)((x)*(x))
    // int x;
    // scanf("%d",&x);
    // printf("%d",SQUARE(x)); 
    // double x;
    // scanf("%lf",&x);
    // printf("Floor = %.0f, Ceil = %.0f",floor(x),ceil(x));
    // int a,b,c;
    // scanf("%d %d %d",&a,&b,&c);
    // printf("Maximum = %d",(a>b)?((a>c)?a:c):((b>c)?b:c));

    // return 0;
    int a,b;
    scanf("%d %d",&a,&b);
    if(a==b){
        printf("Equal");
    }else{
        printf("Not Equal");
    }
    return 0;
}