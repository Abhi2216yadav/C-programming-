/*Write a program using structure to take 10 students name,
roll, marks and print the records with
average marks*/
 #include<stdio.h>
 typedef struct student
 {
     char name[30];
     int rollno;
     float marks;
 }student;
 int main()
 {
     float avrg=0;
    student arr[10];
    for(int i=0;i<10;i++){
        printf("Enter %d student name :",i+1);
        scanf("%s",&arr[i].name);
        printf("Enter Roll no:");
        scanf("%d",&arr[i].rollno);
        printf("Enter marks:");
        scanf("%f",&arr[i].marks);
         avrg+=arr[i].marks;
    }
    printf("\nAll records are below:\n");
    for(int i=0;i<10;i++){
        printf("%d : Student name %s\n",i+1,arr[i].name);
        printf("Student Roll no :%d\n",arr[i].rollno);
        printf("Student marks : %f\n",arr[i].marks);
    }
    printf("\nAverage marks of the students=%f",avrg/10);
    return 0;
 }
