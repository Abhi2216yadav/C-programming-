#include<stdio.h>
int main()
{

    typedef struct date{
    int day;
    int month;
    int year;
    }date;
    date a,b,c;
    a.day=3;
    a.month=4;
    a.year=2025;
    b.day=3;
    b.month=4;
    b.year=2025;
    c=a;
    int flag=0;
    if(a.day!=c.day) flag++;
    if(a.month!=c.month) flag++;
    if(a.year!=c.year) flag++;
    if(flag==0) printf("Both date are same:");
    else printf("Both date are different");

    return 0;
}
