#include<stdio.h>
int main()
{
    int i;
    printf("\nChose Today day name to know your college routine :");
    printf("\n 1>monday \n 2>tuesday \n 3>wednesday \n 4>thursday \n 5>friday \n 6>saturday \n 7>sunday \n Enter your choise :");
    scanf("%d",&i);
    printf("\nHere is your classes details \n");

    switch(i)
    {
        case 1:
        printf("\n 1> Mathematics \n 2> Physics \n 3> Electrical engnineering \n Lunch at 12:40\n 4>Communication Lab for Group A \n Electrical lab for Group B");
        break;
        case 2:
          printf("\n 1> Mathematics \n 2> Physics \n 3> Electrical engnineering \n Lunch at 12:40\n 4> Communication Lab for Group B \n Electrical lab for Group A");
        break;
        case 3:
          printf("\n 1> Mathematics \n 2> Physics \n 3> Electrical engnineering \n Lunch at 12:40\n 4> Physics Lab for Group A \n Workshop lab for Group B");
        break;
        case 4:
          printf("\n 1> Mathematics \n 2> Physics \n 3> Electrical engnineering \n Lunch at 12:40\n 4> Workshop Lab for Group A \n Physics lab for Group B");
        break;
        case 5:
          printf("\n 1> Mathematics \n 2>Physics \n 3> Electrical engnineering \n Lunch at 12:40\n 4> Communication Lab for Group A \n Electrical lab for Group B");
        break;
        case 6:
        printf("\nHolyday ,You can Revise your syllubus \n Go for visit a new place ");
        break;
        case 7:
        printf("\nHolyday ,You can Watch a movie. \n Go for visit a new place ");
        break;
        default:
        printf("\nWrong choise :");
        break;


    }
    return 0;
}
