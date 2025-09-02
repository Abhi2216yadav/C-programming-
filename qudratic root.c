#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,d,root1,root2;
    printf("\nEnter coefficient of x2: ");
    scanf("%f",&a);
    printf("\nEnter coefficient of x: ");
    scanf("%f",&b);
    printf("\nEnter coefficient of x0(constant value): ");
    scanf("%f",&c);
    d=b*b-4*a*c;
    if(a==0)
        {
            printf("\nCoefficient of x^2 cannot be zero");
            return 1;
        }
    else if(d==0)
    {
        root1=-b/(2*a);
        printf("\nOnly one root=%.2f",root1);
    }
    else if(d>0)
    {
        printf("\nRoots are Real.");
        root1=(-b+sqrt(d))/(2*a);
        root2=(-b-sqrt(d))/(2*a);
        printf("\n First root=%.2f \n Second root=%.2f",root1,root2);
    }
    else //if(d<0)
    {
        printf("\nRoots are imaginary.");
        root1=-b/(2*a) ;
        root2=sqrt(-d) / (2 * a);
        printf("\nFirst root=%.2f + %.2fi\n Second root=%.2f - %.2fi ",root1,root2,root1,root2);
    }

    return 0;
}
