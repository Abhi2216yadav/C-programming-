#include<stdio.h>
#include<math.h>
int main()
/**{
    int p,t,n;
    float r;
    printf("Enter p r t n values:");
    scanf("%d%f%d%d",&p,&r,&t,&n);
    float A=p*pow(1+r/(n*100),(n*t));
    printf("CI is=%f",A);
    return 0;

}**/
{
  int n,i,j;
  printf("Enter number:")  ;
  scanf("%d",&n);
  for(i=1;i<=10;i++){
    printf("%d * %d = %d \n",i,n,i*n);
  }
  return 0;
}
