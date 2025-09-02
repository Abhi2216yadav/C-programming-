#include<stdio.h>
int main()
{
    int n,x,y,z,i,j,t,s,s1;
    for(i=10;i<100;i++){
        n=i*i;s1=n;
        y=0;
        while(n!=0){
            j=n%10;
            n=n/10;
            y=y*10+j;
        }
        x=i%10;
        z=i/10;
        t=x*10+z;
        s=t*t;
        if(y==s){
            printf("Number %d square =%d ||",i,s1);
            printf("Revers number=%d square =%d\n",t,s);
        }
    }
    return 0;
}
