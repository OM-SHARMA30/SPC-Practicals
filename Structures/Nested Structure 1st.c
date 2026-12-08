#include<stdio.h>
#include<string.h>
struct address{
    char city[20];
    char state[20];
    int pincode;
};
struct Studentinfo{
    int age;
    char name[20];
    struct address a1;
    char Dob[20];
};
int main(){
    struct Studentinfo s1;
    s1.age = 21;
    strcpy(s1.name,"Amit");
    strcpy(s1.a1.city,"Karnal");
    strcpy(s1.a1.state,"Haryana");
    s1.a1.pincode = 132001;
    strcpy(s1.Dob,"03-06-2008");
    printf("%d %s %s %s %d %s", s1.age, s1.name, s1.a1.city, s1.a1.state, s1.a1.pincode, s1.Dob);

}
