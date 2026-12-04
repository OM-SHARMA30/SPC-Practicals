// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>
// int main(){
//     int x= -35;
//     char  myword[] = "Welcome" ; 
//     printf("Actual value is %d\n",x);
//     printf("Absolute value is %d\n",abs(x));
//     printf("%zu\n",strlen(myword));





// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// int main() {
//     int x = -35;
//     char myword[] = "Welcome home";
//     char destinationword[strlen(myword) + 1];

//     printf("Actual value is %d\n", x);
//     printf("Absolute value is %d\n", abs(x));
//     printf("%zu\n", strlen(myword));

//     strcpy(destinationword, myword);
//     printf("Destination word is %s\n", destinationword);

//     return 0;
// }


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int x = -35;
    char myword[] = "Welcome home";
    char destinationword[strlen(myword) + 1];
    int b= 6;
    float c=8.1;

    printf("Actual value is %d\n", x);
    printf("Absolute value is %d\n", abs(x));
    printf("%zu\n", strlen(myword));

    strcpy(destinationword, myword);
    printf("Destination word is %s\n", destinationword);
    (strcmp(destinationword,myword)==0)? printf("Equal\n"): printf("Not Equal\n");
    printf("Cube of a number %.0f\n",pow(b,3));
    printf("Ceil %f\n",ceil(c));
    printf("Floor %.0f\n",floor(c));
    (isalpha('A'))?printf("Alphabet"):printf("Not an Alphabet");


    return 0;
}



