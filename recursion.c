#include<stdio.h>
void sum(int n,int x,int y,int z){
      for(int i=1;i<=n;i++){
        x=y;y=z;
        printf("%d\n",z);
        z=x+y;
      }
      return;
}
int main(){
    int n,x=0,y=1,z=0;
    printf("Enter no:");
    scanf("%d",&n);
    sum(n,0,1,0);
    //printf("%d",s);
    return 0;
}
