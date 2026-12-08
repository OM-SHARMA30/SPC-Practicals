#include <stdio.h>
#include <string.h>

struct Patient_Info {
    int PatientID;
    char Patientname[20];
    int Patient_age;
};

struct Patient_Address {
    char city[20];
    char state[20];
};

struct Patient_Diseases {
    struct Patient_Info a1;
    struct Patient_Address a2;
    char disease[20];
    int fee;
};

int main() {
    struct Patient_Diseases s1;

    s1.a1.PatientID = 567;
    strcpy(s1.a1.Patientname, "Rohan");
    s1.a1.Patient_age = 22;
    strcpy(s1.a2.city, "Karnal");
    strcpy(s1.a2.state, "Haryana");
    strcpy(s1.disease, "Tuberculosis");
    s1.fee = 100000;

    printf("%d %s %d %s %s %s %d\n",
           s1.a1.PatientID,
           s1.a1.Patientname,
           s1.a1.Patient_age,
           s1.a2.city,
           s1.a2.state,
           s1.disease,
           s1.fee);

    return 0;
}
