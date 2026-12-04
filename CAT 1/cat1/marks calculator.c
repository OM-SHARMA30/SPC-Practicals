#include <stdio.h>
int main(){
    float MarksofEnglish;
    float marksofmaths ;
    float marksofComputer;
 
    printf("Enter the marks of english: ");
    scanf("%f", &MarksofEnglish);
    printf("Enter the marks of maths :");
    scanf("%f", &marksofmaths);
    printf("Enter the marks of computer: ");
    scanf("%f", &marksofComputer);

    printf("Total= %.2f\n", MarksofEnglish+marksofComputer+marksofmaths);
    printf("Average= %.2f\n", marksofComputer+marksofmaths+MarksofEnglish/3);
    return 0;
}