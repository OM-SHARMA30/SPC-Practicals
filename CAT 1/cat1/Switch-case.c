#include <stdio.h>
int main(){
    int situation;
    scanf("%d",&situation);
    switch(situation){
        case 1:
            printf("Registeration");
            break;
        case 2:
            printf("Login");
            break;
        case 3:
            printf("DashBoard");
            break;
        case 4:
            printf("LogOut");
            break;            
        default:
        printf("Pls Enter Value between 1-4");
    }
}