#include<stdio.h>
#include<math.h>
int main()
{
    int x1,x2,y1,y2;
    printf("\nEnter the value of four points :");
    scanf("%d%d%d%d",&x1,&x2,&y1,&y2);
    printf("\nDistance between two points =%d",sqrt(((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1))));
    return 0;
}
