#include<stdio.h>
#include<math.h>
int main()
{
	float x1,x2,y1,y2,D;
	printf("\nEnter Coordinates (x1,y1) value:");
	scanf("%f%f",&x1,&y1);
	printf("\nEnter Coordinates (x2,y2) value:");
	scanf("%f%f",&x2,&y2);
	D=sqrt((pow((x2-x1),2)+(pow((y2-y1),2))));
	printf("\nDISTANCE BETWEN TWO POINT=%.2f units",D);
	return 0;
}
