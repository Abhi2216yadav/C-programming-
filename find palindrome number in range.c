 /*Write a program in C to print all
 palindrome numbers in a given range using the func on.*/
 #include<stdio.h>
 int palindrome(int start)
 {
        int x=start,rev =0;
        while(start!=0){
            int n=start%10;
            rev=(rev*10)+n;
            start=start/10;
        }
     return rev==x;
 }
 int main()
 {
     int start,end,i,j,rev,n;
     printf("Enter starting and ending value of range:");
     scanf("%d%d",&start,&end);
     printf("Palindrome numbers are : ");
    for(i=start;i<=end;i++){
        if(palindrome(i))
            printf("%d ",i);
    }
     return 0;
 }
