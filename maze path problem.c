#include<stdio.h>
int maze(int cc,int cr,int er,int ec){
    int rowways=0;
    int coloumways=0;
    if(cc==ec && cr==er) return 1;
    if(cr==er){
         rowways += maze(cc,cr+1,er,ec);}
    if(cc==ec){
        coloumways += maze(cc+1,cr,er,ec);}
    if(cc<ec && cr<er){
        rowways += maze(cc,cr+1,er,ec);
        coloumways += maze(cc+1,cr,er,ec);
    }
    int total= rowways + coloumways;
    return total;

}
int main()
{
    int r,c;
    printf("Enter number of rows and coloums:");
    scanf("%d%d",&r,&c);
    int ways=maze(1,1,r,c);
    printf("Number of ways=%d",ways);
    return 0;
}
