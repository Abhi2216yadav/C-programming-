#include<stdio.h>
int main()
{
     int n;
 char ch;
      printf("\n Enter Number: ");
      scanf("%d",&n );
      printf("\n sunday=1,\n monday=2,\n tuesday=3,\n wednesday=4,\n thusday=5,\n friday=6,\n saturday=7,\n Enter your choice :" );
       scanf("%d",&ch );
      switch(ch){

      case 1:
      printf("we will visit park");
      break;
       case 2:
      printf("we will going to colleg");
      break;
       case 3:
      printf("we will going to movie house");
      break;
       case 4:
      printf("we will coding pretice");
      break;
       case 5:
      printf("we will eating papaya");
      break;
       case 6:
      printf("we will dancing party");
      break;
       case 7:
      printf("i love my india");
      break;
       default:
      printf("Invailed");
      break;
      }
      return 0;
}



