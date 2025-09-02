#include<stdio.h>
typedef struct student
{
    int rollno;
    char name[20];
    char dept[20];
    char course[50];
    int yearofjoin;
}student;
int main()
{
    student s1={11,"Abhay","CSE","Btech",2024};
    printf("Roll no=%d\n",s1.rollno);
    printf("Name =%s\n",s1.name);
    printf("Dept =%s\n",s1.dept);
    printf("Course=%s\n",s1.course);
    printf("Year of join=%d\n",s1.yearofjoin);
    return 0;
}
