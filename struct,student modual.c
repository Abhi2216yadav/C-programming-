/*#include<stdio.h>
#include<string.h>

int check(int s1,int s2){
    char dep;
    if(strcmp(s1.dep,s2.dep)==0)
        return 1;
    else
        return 0;
}
int main()
{
    typedef struct student{
    int roll;
    char name[20];
    char dep[30];
    char course[30];
    int joinyear;
    }student;
    student
     s1,s2;
    s1.roll=011;
    strcpy(s1.name,"Abhay");
    strcpy(s1.dep,"CSE");
    strcpy(s1.course,"Btech");
    s1.joinyear=2024;
    s2.roll=012;
    strcpy(s2.name,"Abhi");
    strcpy(s2.dep,"CSE");
    strcpy(s2.course,"Btech");
    s2.joinyear=2025;
    printf("Ans=%d",check(s1,d2));
    return 0;
}*/
#include <stdio.h>
#include <string.h>

// Define structure properly
typedef struct {
    int roll;
    char name[50];
    char dep[10];
    char course[20];
    int joinyear;
} student;

// Function to check if departments match
int check(student s1, student s2) {
    if (strcmp(s1.dep, s2.dep) == 0)
        return 1;
    else
        return 0;
}

int main() {
    student s1, s2;

    s1.roll = 11;
    strcpy(s1.name, "Abhay");
    strcpy(s1.dep, "CSE");
    strcpy(s1.course, "Btech");
    s1.joinyear = 2024;

    s2.roll = 12;
    strcpy(s2.name, "Abhi");
    strcpy(s2.dep, "bca");
    strcpy(s2.course, "Btech");
    s2.joinyear = 2025;

    printf("Ans = %d\n", check(s1, s2));

    return 0;
}

