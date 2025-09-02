#include<stdio.h>
int main()
{
    typedef struct cricketers{
    char firstname[20];
    char lastname[20];
    int age;
    int matches;
    float average;
    }cricketers;
    cricketers arr[3];
    for(int i=0;i<3;i++)
    {
        printf("\nEnter %d cricketer details",i+1);
        printf("\nEnter cricketer name :");
        scanf("%s",&arr[i].firstname);
        scanf("%s",&arr[i].lastname);
        printf("Enter age :");
        scanf("%d",&arr[i].age);
        printf("Enter number of matches:");
        scanf("%d",&arr[i].matches);
       printf("Enter the average runs :");
        scanf("%f",&arr[i].average);
    }
    for(int i=0;i<3;i++)
    {
        printf("\nName :%s %s\n",arr[i].firstname,arr[i].lastname);
        printf("Age :%d\n",arr[i].age);
        printf("Matches :%d\n",arr[i].matches);
        printf("Average runs :%.2f\n",arr[i].average);
    }
    return 0;
}
